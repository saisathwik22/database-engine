#include"Include/Storage/Page/Field.h"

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
    return string(this->VALUE_STRING);
}

double Field::get_value_double() {
    return this->VALUE_DOUBLE;
}



int main() {

    {
        FieldType type = FieldType::TYPE_INT;
        int value_int = 9;

        Field f(type, value_int);

        cout << "f size : " << f.get_field_size() << endl;
        cout << "f value : " << f.get_value_int() << endl;

        // assert(value_int == f.get_value_int());
        // assert(sizeof(value_int) == f.get_field_size());

    }
}