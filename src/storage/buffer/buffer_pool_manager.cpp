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
// Created by ziqi on 2024/7/17.
//
#include "buffer_pool_manager.h"
#include "replacer/lru_replacer.h"
#include "replacer/lru_k_replacer.h"

#include "../../../common/error.h"

namespace wsdb {

BufferPoolManager::BufferPoolManager(DiskManager *disk_manager, wsdb::LogManager *log_manager, size_t replacer_lru_k)
    : disk_manager_(disk_manager), log_manager_(log_manager)
{
  if (REPLACER == "LRUReplacer") {
    replacer_ = std::make_unique<LRUReplacer>();
  } else if (REPLACER == "LRUKReplacer") {
    replacer_ = std::make_unique<LRUKReplacer>(replacer_lru_k);
  } else {
    WSDB_FETAL("Unknown replacer: " + REPLACER);
  }
  // init free_list_
  for (frame_id_t i = 0; i < static_cast<int>(BUFFER_POOL_SIZE); i++) {
    free_list_.push_back(i);
  }
  std::unordered_map<fid_pid_t, frame_id_t> empty_lookup;
  page_frame_lookup_ = empty_lookup;
  //Frame f;f.Reset();
  //frames_.fill(f);
}

auto BufferPoolManager::FetchPage(file_id_t fid, page_id_t pid) -> Page * { 
  std::scoped_lock lock{latch_};
  fid_pid_t disk_key;disk_key.fid = fid;disk_key.pid = pid;
  std::unordered_map<fid_pid_t, frame_id_t>::iterator res = page_frame_lookup_.find(disk_key);
  //page need to be stored into buffer
  if (res == page_frame_lookup_.end()){
    //free page is enough
    if (free_list_.size() > 0){
      page_frame_lookup_.emplace(disk_key, free_list_.front());
      free_list_.pop_front();
    }
    else{
      frame_id_t res_frame_id;
      if (replacer_->Victim(&res_frame_id)){
        std::unordered_map<fid_pid_t, frame_id_t>::iterator iter_vic;
        for(iter_vic = page_frame_lookup_.begin(); iter_vic != page_frame_lookup_.end(); iter_vic++){
          if (iter_vic->second == res_frame_id){
            DeletePage(iter_vic->first.fid, iter_vic->first.pid);
            free_list_.pop_front();
            break;
          }
        }
        page_frame_lookup_.emplace(disk_key, res_frame_id);
      }
      else{
        return nullptr;
      }
    }
    Frame* frame_needChange = GetFrame(fid, pid);
    frame_needChange->Reset();
    frame_needChange->GetPage()->SetTablePageId(fid, pid);
    disk_manager_->ReadPage(fid, pid, frame_needChange->GetPage()->GetData());
    frame_needChange->Pin();//set pin_count = 1
    frame_id_t cur_fid = page_frame_lookup_.find(disk_key)->second;
    replacer_->Pin(cur_fid);
    return frame_needChange->GetPage();
  }
  //page is in the buffer
  else{
    Frame* res = GetFrame(fid, pid);
    res->Pin();
    replacer_->Pin(page_frame_lookup_.find(disk_key)->second);
    return res->GetPage();
  }
}

auto BufferPoolManager::UnpinPage(file_id_t fid, page_id_t pid, bool is_dirty) -> bool {
  std::scoped_lock lock{latch_};
  fid_pid_t disk_key;
  disk_key.fid = fid;disk_key.pid = pid;
  std::unordered_map<fid_pid_t, frame_id_t>::iterator res = page_frame_lookup_.find(disk_key);
  if (res != page_frame_lookup_.end()){
    Frame* res_frame = GetFrame(fid, pid);
    //according to test, false->true but true cannot to false
    if (is_dirty){
      res_frame->SetDirty(is_dirty);
    }
    if (res_frame->InUse()){
      res_frame->Unpin();
      //not sure
      if (res_frame->GetPinCount() == 0){
        replacer_->Unpin(res->second);
      }
    }
    return true;
  }
  return false;
}

auto BufferPoolManager::DeletePage(file_id_t fid, page_id_t pid) -> bool {
  //std::scoped_lock lock{latch_};
  fid_pid_t disk_key;
  disk_key.fid = fid;disk_key.pid = pid;
  std::unordered_map<fid_pid_t, frame_id_t>::iterator res = page_frame_lookup_.find(disk_key);
  if (res != page_frame_lookup_.end()){
    int index = 0;
    int size = replacer_->Size();
    while(index < size){
      frame_id_t res_frame;
      replacer_->Victim(&res_frame);
      if (res_frame != res->second){
        replacer_->Pin(res_frame);
        replacer_->Unpin(res_frame);
      }
      index++;
    }
    free_list_.push_back(res->second);
    Frame* res_frame = GetFrame(fid, pid);
    if (res_frame->IsDirty()){
      disk_manager_->WritePage(fid, pid, res_frame->GetPage()->GetData());
    }
    res_frame->Reset();
    page_frame_lookup_.erase(res);
    return true;
  }
  return true;
}

auto BufferPoolManager::DeleteAllPages(file_id_t fid) -> bool {
  //std::scoped_lock lock{latch_};
  std::unordered_map<fid_pid_t, frame_id_t>::iterator map_iter;
  bool flag = false;
  for (map_iter = page_frame_lookup_.begin(); map_iter != page_frame_lookup_.end();){
    if(map_iter->first.fid == fid){
      std::unordered_map<fid_pid_t, frame_id_t>::iterator curr_iter = map_iter;
      map_iter++;
      flag = true;
      if (!DeletePage(fid, curr_iter->first.pid)){
        std::cout << "Delete all pages fail!!!Fail in delete fid = " << fid << " ,pid = "<< curr_iter->first.pid << std::endl;
        return false;
      }
    }
    else{
      map_iter++;
    }
  }
  return flag;
}

auto BufferPoolManager::FlushPage(file_id_t fid, page_id_t pid) -> bool {
  //std::scoped_lock lock{latch_};
  fid_pid_t disk_key;
  disk_key.fid = fid;disk_key.pid = pid;
  std::unordered_map<fid_pid_t, frame_id_t>::iterator res = page_frame_lookup_.find(disk_key);
  if (res != page_frame_lookup_.end()){
    Frame* res_frame = GetFrame(fid, pid);
    disk_manager_->WritePage(fid, pid, res_frame->GetPage()->GetData());
    res_frame->SetDirty(false);
    return true;
  }
  return false;
}

auto BufferPoolManager::FlushAllPages(file_id_t fid) -> bool {
  //std::scoped_lock lock{latch_};
  std::unordered_map<fid_pid_t, frame_id_t>::iterator map_iter;
  bool flag = false;
  for (map_iter = page_frame_lookup_.begin(); map_iter != page_frame_lookup_.end();map_iter++){
    if(map_iter->first.fid == fid){
      flag = true;
      if (!FlushPage(fid, map_iter->first.pid)){
        std::cout << "Flush all pages fail!!!Fail in flush fid = " << fid << " ,pid = "<< map_iter->first.pid << std::endl;
        return false;
      }
    }
  }
  return flag;
}

auto BufferPoolManager::GetAvailableFrame() -> frame_id_t {
  if (free_list_.size() > 0){
    return free_list_.front();
  }
  else{
    WSDB_THROW(WSDB_NO_FREE_FRAME, "/home/lsz/Desktop/NJU_DBPractice/src/storage/buffer/buffer_pool_manager.cpp");
  }
}

void BufferPoolManager::UpdateFrame(frame_id_t frame_id, file_id_t fid, page_id_t pid) {
  fid_pid_t disk_key;
  disk_key.fid = fid;disk_key.pid = pid;
  std::unordered_map<fid_pid_t, frame_id_t>::iterator res = page_frame_lookup_.find(disk_key);
  if (res != page_frame_lookup_.end()){
    disk_manager_->ReadPage(fid, pid, frames_[frame_id].GetPage()->GetData());
    replacer_->Pin(frame_id);
    frames_[frame_id].Pin();
    frames_[frame_id].SetDirty(false);
  }
  else{
    FetchPage(fid, pid);
  }
}

auto BufferPoolManager::GetFrame(file_id_t fid, page_id_t pid) -> Frame *
{
  const auto it = page_frame_lookup_.find({fid, pid});
  return it == page_frame_lookup_.end() ? nullptr : &frames_[it->second];
}

}  // namespace wsdb
