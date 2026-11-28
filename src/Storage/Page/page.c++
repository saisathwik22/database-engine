#include"Include/Storage/Page/page.h"


Page::Page(int page_id) {
    // clear this page
    memset(data, 0, PAGE_SIZE);

    // initialize our header :
    PageHeader* header = reinterpret_cast<PageHeader*>(data);

    header->page_id = page_id;
    header->num_of_deleted_tuples = 0;
    header->num_of_tuples = 0;
    header->offset_pointer = PAGE_SIZE;
}

int Page::get_page_id() {

    PageHeader* header = reinterpret_cast<PageHeader*>(data);
    return header->page_id;
}

int Page::insert_tuple(Tuple tuple) {
    
    // check if there is enough space
    int tuple_size = tuple.get_tuple_size();
    tuple_size = (tuple_size + 7)& ~7; //padding

    PageHeader* header = reinterpret_cast<PageHeader*>(data);
    if(header == nullptr) {
        throw runtime_error("header is nullptr");
    }

    int num_of_slots = header->num_of_tuples + header->num_of_deleted_tuples;
    int slot_size = sizeof(Slot);
    int free_space = header->offset_pointer - (sizeof(PageHeader) + slot_size*num_of_slots);

    // DEBUGGING Lines :....
    // cout << "offset_pointer: " << header->offset_pointer << endl;
    // cout << " | free_space: " << free_space << endl;
    // cout << " | tuple_size: " << tuple_size << endl;


    // check for space against new tuple
    if(free_space < (tuple_size + slot_size)) {
        cout << "no enough space in this page " << header->page_id << endl;
        return -1;
    }
    // else means there is space to insert tuple :
    

    // serialize the tuple first
    header->offset_pointer -= tuple_size;
    tuple.serialize_tuple(data + header->offset_pointer);
    
    // create a slot that points at this tuple
    Slot* slots = reinterpret_cast<Slot*>(data + sizeof(PageHeader));
    slots[num_of_slots].offset = header->offset_pointer;
    slots[num_of_slots].size = tuple_size;

    header->num_of_tuples++;

    // return the slot number

    return (header->num_of_tuples - 1);

}




int main() {

    vector<Field> fields;
    
    {
        FieldType type = FieldType::TYPE_INT;
        int value = 9;

        Field f(type, value);
        fields.push_back(f);
        
    }

    {
        FieldType type = FieldType::TYPE_DOUBLE;
        double value = 9.1234;

        Field f(type, value);
        fields.push_back(f);
        
    }

    {
        FieldType type = FieldType::TYPE_STRING;
        const char* value = "SATHWIK";

        Field f(type, value);
        fields.push_back(f);
        
    }

    // create the tuple:
    Tuple tuple(fields);

    {
        Page page(5);
        cout << "page id : " << page.get_page_id() << endl;
        assert(5 == page.get_page_id());

        page.insert_tuple(tuple);
    }
}
