#pragma once

#include<iostream>
#include<cstring>
using namespace std;

enum class FieldType { TYPE_INT, TYPE_DOUBLE, TYPE_BOOL, TYPE_STRING };

class Field {

private:
    // field_type : int, double, string, bool
    FieldType field_type;

    // field_value : 
    union {
        int VALUE_INT;
        bool VALUE_BOOL;
        double VALUE_DOUBLE;
        const char* VALUE_STRING;
    };
    
    // meta_data
    bool is_null;

    // size of the field
    int size;

public:
    // constructors :
    Field(FieldType type, int value);
    Field(FieldType type, double value);
    Field(FieldType type, bool value);
    Field(FieldType type, const char* value);

    Field(FieldType type);
};