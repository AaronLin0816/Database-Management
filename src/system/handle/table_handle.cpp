/*------------------------------------------------------------------------------
 - Copyright (c) 2024. Websoft research group, Nanjing University.
 -
 - This program is free software: you can redistribute it and/or modify
 - it under the terms of the GNU General Public License as published by
 - the Free Software Foundation, either version 3 of the License, or
 - (at your option) any later version.
 -
 - This program is distributed in the hope that it will be useful,
 - but WITHOUT ANY WARRANTY; without even the implied warranty of
 - MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 - GNU General Public License for more details.
 -
 - You should have received a copy of the GNU General Public License
 - along with this program.  If not, see <https://www.gnu.org/licenses/>.
 -----------------------------------------------------------------------------*/

//
// Created by ziqi on 2024/7/19.
//

#include "table_handle.h"
namespace wsdb {

TableHandle::TableHandle(DiskManager *disk_manager, BufferPoolManager *buffer_pool_manager, table_id_t table_id,
    TableHeader &hdr, RecordSchemaUptr &schema, StorageModel storage_model)
    : tab_hdr_(hdr),
      table_id_(table_id),
      disk_manager_(disk_manager),
      buffer_pool_manager_(buffer_pool_manager),
      schema_(std::move(schema)),
      storage_model_(storage_model)
{
  // set table id for table handle;
  schema_->SetTableId(table_id_);
  
  if (storage_model_ == PAX_MODEL) {
    field_offset_.resize(schema_->GetFieldCount());
    // calculate offsets of fields
    size_t offset = 0;
    field_offset_.push_back(offset);
    for (size_t i = 1;i < schema_->GetFieldCount(); i++){
      RTField field = schema_->GetFieldAt(i);
      offset += field.field_.field_size_ * tab_hdr_.rec_per_page_;
      field_offset_.push_back(offset);
    }

  }
}

auto TableHandle::GetRecord(const RID &rid) -> RecordUptr
{
  auto nullmap = std::make_unique<char[]>(tab_hdr_.nullmap_size_);
  auto data    = std::make_unique<char[]>(tab_hdr_.rec_size_);
  page_id_t page_id = rid.PageID();
  slot_id_t slot_id = rid.SlotID();
  PageHandleUptr target_pagehandle = FetchPageHandle(page_id);
  if (!BitMap::GetBit(target_pagehandle->GetBitmap(), slot_id)){
    //not sure about whether table_id is fid
    buffer_pool_manager_->UnpinPage(table_id_, target_pagehandle->GetPage()->GetPageId(), false);
    WSDB_THROW(WSDB_RECORD_MISS, "/home/lsz/Desktop/NJU_DBPractice/src/system/handle/table_handle.cpp");
  }
  else{
    target_pagehandle->ReadSlot(slot_id, nullmap.get(), data.get());
    buffer_pool_manager_->UnpinPage(table_id_, target_pagehandle->GetPage()->GetPageId(), true);
    return std::make_unique<Record>(schema_.get(), nullmap.release(), data.release(), rid);
  }

}

auto TableHandle::GetChunk(page_id_t pid, const RecordSchema *chunk_schema) -> ChunkUptr {
  auto page_handle = FetchPageHandle(pid);
  std::vector<ArrayValueSptr> cols;
  cols.reserve(chunk_schema->GetFieldCount());
  for (size_t i = 0; i < chunk_schema->GetFieldCount(); ++i) {
    cols.push_back(std::make_shared<ArrayValue>());
  }
  for (size_t slot_id = 0; slot_id < tab_hdr_.rec_per_page_; ++slot_id) {
    if (BitMap::GetBit(page_handle->GetBitmap(), slot_id)) {
      char nullmap[BITMAP_SIZE(chunk_schema->GetFieldCount())];
      char data[chunk_schema->GetRecordLength()];
      page_handle->ReadSlot(slot_id, nullmap, data);
      for (size_t field_idx = 0; field_idx < chunk_schema->GetFieldCount(); ++field_idx) {
        if (!BitMap::GetBit(nullmap, field_idx)) {
          auto field_schema = &chunk_schema->GetFieldAt(field_idx);
          auto value = ValueFactory::CreateValue(field_schema->field_.field_type_,data + chunk_schema->GetFieldOffset(field_idx),field_schema->field_.field_size_);
          cols[field_idx]->Append(value);
        }
      }
    }
  }
  return std::make_unique<Chunk>(chunk_schema, std::move(cols));
}

auto TableHandle::InsertRecord(const Record &record) -> RID {
  auto page_handle = CreatePageHandle();
  if (page_handle->GetPage()->GetRecordNum() == tab_hdr_.rec_per_page_){
    buffer_pool_manager_->UnpinPage(table_id_, page_handle->GetPage()->GetPageId(), false);
    page_handle = CreateNewPageHandle();
    page_handle->GetPage()->SetRecordNum(0);
  }
  slot_id_t slot_id = BitMap::FindFirst(page_handle->GetBitmap(), tab_hdr_.rec_per_page_, 0, false);
  const char* nullmap = record.GetNullMap();
  const char* data = record.GetData();
  page_handle->WriteSlot(slot_id, nullmap, data, false);
  BitMap::SetBit(page_handle->GetBitmap(), slot_id, true);
  size_t curr_rec_num = page_handle->GetPage()->GetRecordNum();
  page_handle->GetPage()->SetRecordNum(curr_rec_num + 1);
  tab_hdr_.rec_num_++;
  buffer_pool_manager_->UnpinPage(table_id_, page_handle->GetPage()->GetPageId(), true);
  return RID(page_handle->GetPage()->GetPageId(), static_cast<slot_id_t>(slot_id));
}

void TableHandle::InsertRecord(const RID &rid, const Record &record)
{
  page_id_t page_id = rid.PageID();
  slot_id_t slot_id = rid.SlotID();
  if (page_id == INVALID_PAGE_ID) {
    //buffer_pool_manager_->UnpinPage(table_id_, page_handle->GetPage()->GetPageId(), true);
    WSDB_THROW(WSDB_PAGE_MISS, fmt::format("Page: {}", rid.PageID()));
  }

  PageHandleUptr page_handle = FetchPageHandle(page_id);
  char* target_bitmap = page_handle->GetBitmap();
  if (BitMap::GetBit(target_bitmap, slot_id)){
    //not sure about whether table_id is fid
    buffer_pool_manager_->UnpinPage(table_id_, page_handle->GetPage()->GetPageId(), true);
    WSDB_THROW(WSDB_RECORD_EXISTS, "/home/lsz/Desktop/NJU_DBPractice/src/system/handle/table_handle.cpp");
  }

  const char* nullmap = record.GetNullMap();
  const char* data = record.GetData();
  page_handle->WriteSlot(static_cast<slot_id_t>(slot_id), nullmap, data, false);
  BitMap::SetBit(page_handle->GetBitmap(), slot_id, true);
  size_t curr_rec_num = page_handle->GetPage()->GetRecordNum();
  page_handle->GetPage()->SetRecordNum(curr_rec_num + 1);
  tab_hdr_.rec_num_++;
  buffer_pool_manager_->UnpinPage(table_id_, page_handle->GetPage()->GetPageId(), true);
  if (page_handle->GetPage()->GetRecordNum() == tab_hdr_.rec_per_page_ && 
      page_handle->GetPage()->GetPageId() == tab_hdr_.first_free_page_) {
    page_handle = CreateNewPageHandle();
    page_handle->GetPage()->SetRecordNum(0);
    buffer_pool_manager_->UnpinPage(table_id_, page_handle->GetPage()->GetPageId(), true);
  }
}

void TableHandle::DeleteRecord(const RID &rid) {
  page_id_t page_id = rid.PageID();
  slot_id_t slot_id = rid.SlotID();
  PageHandleUptr page_handle = FetchPageHandle(page_id);
  char* target_bitmap = page_handle->GetBitmap();
  if (!BitMap::GetBit(target_bitmap, slot_id)){
    //not sure about whether table_id is fid
    buffer_pool_manager_->UnpinPage(table_id_, page_id, false);
    WSDB_THROW(WSDB_RECORD_MISS, "/home/lsz/Desktop/NJU_DBPractice/src/system/handle/table_handle.cpp");
  }
  char nullmap[BITMAP_SIZE(tab_hdr_.field_num_)];
  char data[tab_hdr_.rec_size_];
  memset(nullmap, 0, sizeof(nullmap));
  memset(data, 0, sizeof(data));
  page_handle->WriteSlot(rid.SlotID(), nullmap, data, true);
  BitMap::SetBit(page_handle->GetBitmap(), rid.SlotID(), false);
  page_handle->GetPage()->SetRecordNum(page_handle->GetPage()->GetRecordNum() - 1);
  tab_hdr_.rec_num_--;
  if (page_handle->GetPage()->GetRecordNum() == tab_hdr_.rec_per_page_ - 1 && page_id < tab_hdr_.first_free_page_){
    tab_hdr_.first_free_page_ = page_id;
  }
  buffer_pool_manager_->UnpinPage(table_id_, page_id, false);
}

void TableHandle::UpdateRecord(const RID &rid, const Record &record) {
  page_id_t page_id = rid.PageID();
  slot_id_t slot_id = rid.SlotID();
  PageHandleUptr page_handle = FetchPageHandle(page_id);
  char* target_bitmap = page_handle->GetBitmap();
  if (!BitMap::GetBit(target_bitmap, slot_id)){
    //not sure about whether table_id is fid
    buffer_pool_manager_->UnpinPage(table_id_, page_handle->GetPage()->GetPageId(), true);
    WSDB_THROW(WSDB_RECORD_MISS, "/home/lsz/Desktop/NJU_DBPractice/src/system/handle/table_handle.cpp");
  }
  const char* nullmap = record.GetNullMap();
  const char* data = record.GetData();
  page_handle->WriteSlot(rid.SlotID(), nullmap, data, true);
  buffer_pool_manager_->UnpinPage(table_id_, page_handle->GetPage()->GetPageId(), true);
}

auto TableHandle::FetchPageHandle(page_id_t page_id) -> PageHandleUptr
{
  auto page = buffer_pool_manager_->FetchPage(table_id_, page_id);
  return WrapPageHandle(page);
}

auto TableHandle::CreatePageHandle() -> PageHandleUptr
{
  if (tab_hdr_.first_free_page_ == INVALID_PAGE_ID) {
    return CreateNewPageHandle();
  }
  auto page = buffer_pool_manager_->FetchPage(table_id_, tab_hdr_.first_free_page_);
  return WrapPageHandle(page);
}

auto TableHandle::CreateNewPageHandle() -> PageHandleUptr
{
  auto page_id = static_cast<page_id_t>(tab_hdr_.page_num_);
  tab_hdr_.page_num_++;
  auto page   = buffer_pool_manager_->FetchPage(table_id_, page_id);
  auto pg_hdl = WrapPageHandle(page);
  //pg_hdl->SetNextPageId(tab_hdr_.first_free_page_);
  page->SetNextFreePageId(tab_hdr_.first_free_page_);
  tab_hdr_.first_free_page_ = page_id;
  return pg_hdl;
}

auto TableHandle::WrapPageHandle(Page *page) -> PageHandleUptr
{
  switch (storage_model_) {
    case StorageModel::NARY_MODEL: return std::make_unique<NAryPageHandle>(&tab_hdr_, page);
    case StorageModel::PAX_MODEL: return std::make_unique<PAXPageHandle>(&tab_hdr_, page, schema_.get(), field_offset_);
    default: WSDB_FETAL("Unknown storage model");
  }
}

auto TableHandle::GetTableId() const -> table_id_t { return table_id_; }

auto TableHandle::GetTableHeader() const -> const TableHeader & { return tab_hdr_; }

auto TableHandle::GetSchema() const -> const RecordSchema & { return *schema_; }

auto TableHandle::GetTableName() const -> std::string
{
  auto file_name = disk_manager_->GetFileName(table_id_);
  return OBJNAME_FROM_FILENAME(file_name);
}

auto TableHandle::GetStorageModel() const -> StorageModel { return storage_model_; }

auto TableHandle::GetFirstRID() -> RID
{
  auto page_id = FILE_HEADER_PAGE_ID + 1;
  while (page_id < static_cast<page_id_t>(tab_hdr_.page_num_)) {
    auto pg_hdl = FetchPageHandle(page_id);
    auto id     = BitMap::FindFirst(pg_hdl->GetBitmap(), tab_hdr_.rec_per_page_, 0, true);
    if (id != tab_hdr_.rec_per_page_) {
      buffer_pool_manager_->UnpinPage(table_id_, page_id, false);
      return {page_id, static_cast<slot_id_t>(id)};
    }
    buffer_pool_manager_->UnpinPage(table_id_, page_id, false);
    page_id++;
  }
  return INVALID_RID;
}

auto TableHandle::GetNextRID(const RID &rid) -> RID
{
  auto page_id = rid.PageID();
  auto slot_id = rid.SlotID();
  while (page_id < static_cast<page_id_t>(tab_hdr_.page_num_)) {
    auto pg_hdl = FetchPageHandle(page_id);
    slot_id = static_cast<slot_id_t>(BitMap::FindFirst(pg_hdl->GetBitmap(), tab_hdr_.rec_per_page_, slot_id + 1, true));
    if (slot_id == static_cast<slot_id_t>(tab_hdr_.rec_per_page_)) {
      buffer_pool_manager_->UnpinPage(table_id_, page_id, false);
      page_id++;
      slot_id = -1;
    } else {
      buffer_pool_manager_->UnpinPage(table_id_, page_id, false);
      return {page_id, static_cast<slot_id_t>(slot_id)};
    }
  }
  return INVALID_RID;
}

auto TableHandle::HasField(const std::string &field_name) const -> bool
{
  return schema_->HasField(table_id_, field_name);
}

}  // namespace wsdb
