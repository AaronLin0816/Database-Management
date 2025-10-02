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

#include "lru_replacer.h"
#include "common/config.h"
#include "../common/error.h"
namespace wsdb {

LRUReplacer::LRUReplacer() : cur_size_(0), max_size_(BUFFER_POOL_SIZE) {}

auto LRUReplacer::Victim(frame_id_t *frame_id) -> bool { 
    std::list<std::pair<frame_id_t, bool>>::iterator p;
    for (p = lru_list_.begin(); p != lru_list_.end(); ){
        if (p->second){
            break;
        }
        else{
            p++;
        }
    }
    if (p == lru_list_.end()){
        return false;
    }
    else{
        *frame_id = p->first;
        std::unordered_map<frame_id_t, std::list<std::pair<frame_id_t, bool>>::iterator>::iterator del_pair = lru_hash_.find(p->first);
        lru_list_.erase(p);
        lru_hash_.erase(del_pair);
        cur_size_--;
        return true;
    }
    
}

void LRUReplacer::Pin(frame_id_t frame_id) { 
    bool flag = false;
    std::list<std::pair<frame_id_t, bool>>::iterator p;
    for (p = lru_list_.begin(); p != lru_list_.end();p++){
        if (p->first == frame_id){
            flag = true;
            break;
        }
    }
    if (flag){
        if (p->second){
            cur_size_--;
        }
        std::pair<frame_id_t, bool> copy_p;copy_p.first = p->first;copy_p.second = false;
        lru_list_.erase(p);
        lru_list_.push_back(copy_p);
    }
    else{
        frame_id_t *v_frame;
        if(lru_list_.size() < max_size_ || Victim(v_frame)){
            std::pair<frame_id_t, bool> new_pair;new_pair.first = frame_id;new_pair.second = false;
            lru_list_.push_back(new_pair);
            std::list<std::pair<frame_id_t, bool>>::iterator get_t;
            for (get_t = lru_list_.begin(); get_t != lru_list_.end(); get_t++){
                if (get_t->first == frame_id){
                    break;
                }
            }
            lru_hash_.emplace(frame_id, get_t);
        }
        else{
            std::cout << "Pool is full and no one can be deleted!!!" << std::endl;
        }
    }
}

void LRUReplacer::Unpin(frame_id_t frame_id) {
    std::list<std::pair<frame_id_t, bool>>::iterator p;
    for (p = lru_list_.begin(); p != lru_list_.end();p++){
        if (p->first == frame_id){
            break;
        }
    }
    if (!p->second){
        cur_size_++;
    }
    p->second = true;
}


auto LRUReplacer::Size() -> size_t { return cur_size_;}

}  // namespace wsdb
