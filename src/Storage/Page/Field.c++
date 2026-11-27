#include"Storage/Page/Field.h"

Field::Field(FieldType type, int value) {

    this->field_type = FieldType(type);
    this->VALUE_INT = value;
    this->size = sizeof(value);
}

Field::Field(FieldType type, double value) {

    this->field_type = FieldType(type);
    this->VALUE_DOUBLE = value;
    this->size = sizeof(value);

}

Field::Field(FieldType type, bool value) {

    this->field_type = FieldType(type);
    this->VALUE_BOOL = value;
    this->size = sizeof(value);

}

Field::Field(FieldType type, const char* value) {

    this->field_type = FieldType(type);
    this->size = strlen(value);
    this->VALUE_STRING = new char[size + 1];
    strcpy((char*)this->VALUE_STRING, value);

}

Field::Field(FieldType type) {
    
}



int main() {

}