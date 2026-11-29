#include"Storage/Disk/disk_manager.h"
#include<filesystem>


DiskManager::DiskManager(const string& file_name) {

    this->file_name = file_name;

    // try to open this file in read-write mode
    this->DB_file.open(file_name, ios::binary | ios::in | ios::out);

    // if file doesn't exist
    // create new one and open
    if(DB_file.is_open() == false) {

        this->DB_file.open(file_name, ios::binary | ios::trunc | ios::in | ios::out);

        // then resize the file
        int new_size = capacity * PAGE_SIZE;
        filesystem::resize_file(file_name, new_size);

        cout << "new file is created " << endl;

    }
    else {

        cout << "this file is opened successfully " << endl;
    }

}

void DiskManager::write_page(int page_id, char* data) {}

int main() {
    // test file creation

    const string file_name = "DB.bin";
    DiskManager* dm = new DiskManager(file_name);


}