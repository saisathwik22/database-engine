#pragma once

#include"Storage/Page/page.h"
#include<unordered_map>
#include"fstream"
#define CAPACITY 100

class DiskManager {

    // file_name
    string file_name;

    // page_dir that maps page_id to the offset on file
    unordered_map<int, size_t> pages_dir;

    // the actual file 
    fstream DB_file;

    int capacity = CAPACITY;

public:
    DiskManager(const string& file_name);

    // crud
    void write_page(int page_id, char* data);
    void read_page(int page_id, char* data);

};
