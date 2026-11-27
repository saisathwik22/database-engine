#include"Include/Storage/Page/field.h"


Field::Field(FieldType type, int value) {

    this->field_type = FieldType(type);
    this->VALUE_INT = value;
    this->size = sizeof(value);
    this->is_null = false;
}

Field::Field(FieldType type, double value) {

    this->field_type = FieldType(type);
    this->VALUE_DOUBLE = value;
    this->size = sizeof(value);
    this->is_null = false;

}

Field::Field(FieldType type, bool value) {

    this->field_type = FieldType(type);
    this->VALUE_BOOL = value;
    this->size = sizeof(value);
    this->is_null = false;

}

Field::Field(FieldType type, const char* value) {

    this->field_type = FieldType(type);
    this->size = strlen(value);
    this->VALUE_STRING = new char[size + 1];
    strcpy((char*)this->VALUE_STRING, value);
    this->is_null = false;

}

Field::Field(FieldType type) {
    
    this->field_type = type;
    this->is_null = true;

    this->VALUE_BOOL = false;
    this->VALUE_INT = 0;
    this->VALUE_DOUBLE = 0.0;
    this->VALUE_STRING = "";

}

string get_type_as_string(FieldType type) {

    switch (type) {

        case FieldType::TYPE_BOOL:
            return "TYPE_BOOL";
        
        case FieldType::TYPE_INT:
            return "TYPE_INT";

        case FieldType::TYPE_DOUBLE:
            return "TYPE_DOUBLE";

        case FieldType::TYPE_STRING:
            return "TYPE_STRING";

        default:
            return "NULL";
    
    }
}

FieldType Field::get_field_type() {
    // convert the type into a string
    return this->field_type;
}

int Field::get_field_size() {
    return this->size;
}

bool Field::get_is_null() {
    return this->is_null;
}

int Field::get_value_int() {
    return this->VALUE_INT;
}
bool Field::get_value_bool() {
    return this->VALUE_BOOL;
}

string Field::get_value_string() {
    string str = string(this->VALUE_STRING);
    return str;
}

double Field::get_value_double() {
    return this->VALUE_DOUBLE;
}


void Field::print_field() {
    
    switch (this->field_type) {
        
        case FieldType::TYPE_INT:
            cout << left << setw(15) << this->VALUE_INT;
            break;
        case FieldType::TYPE_BOOL:
            cout << left << setw(15) << this->VALUE_BOOL;
            break;
        case FieldType::TYPE_DOUBLE:
            cout << left << setw(15) << this->VALUE_DOUBLE;
            break;
        case FieldType::TYPE_STRING:
            cout << left << setw(15) << this->VALUE_STRING;
            break;
        
        default:
            break;
    }

    cout << "|";
}

// int main() {

//     cout << "testing field int" << endl;
//     {
//         FieldType type = FieldType::TYPE_INT;
//         int value = 9;

//         Field f(type, value);
//         cout << "field size : " << f.get_field_size() << endl;
//         cout << "field value : " << f.get_value_int() << endl;

//         assert(value == f.get_value_int());
//         assert(sizeof(value) == f.get_field_size());
//     }

//     cout << "testing field double" << endl;
//     {
//         FieldType type = FieldType::TYPE_DOUBLE;
//         double value = 9.1234;

//         Field f(type, value);
//         cout << "field size : " << f.get_field_size() << endl;
//         cout << "field value : " << f.get_value_double() << endl;

//         assert(value == f.get_value_double());
//         assert(sizeof(value) == f.get_field_size());
//     }

//     cout << "testing field string" << endl;
//     {
//         FieldType type = FieldType::TYPE_STRING;
//         const char* value = "SATHWIK";

//         Field f(type, value);
//         cout << "field size : " << f.get_field_size() << endl;
//         cout << "field value : " << f.get_value_string() << endl;

//         assert(value == f.get_value_string());
//         assert(strlen(value) == f.get_field_size());
//     }
// }