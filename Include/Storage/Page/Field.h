#pragma once

#include"cstring"
#include<string>
#include"cassert"
#include<iomanip>
#include"iostream"

using namespace std;

enum class FieldType { TYPE_INT, TYPE_DOUBLE, TYPE_BOOL, TYPE_STRING };

class Field {

private:
    // field_type : int, double, string, bool
    FieldType field_type;

    // meta_data
    bool is_null;

    // size of the field
    int size{};

    // field_value : 
    union {
        int VALUE_INT;
        bool VALUE_BOOL;
        double VALUE_DOUBLE;
        const char* VALUE_STRING;
    };
    
    

public:
    // constructors :
    Field(FieldType type, int value);
    Field(FieldType type, double value);
    Field(FieldType type, bool value);
    Field(FieldType type, const char* value);

    Field(FieldType type);

    // getters :

    FieldType get_field_type();
    int get_field_size();
    bool get_is_null();

    int get_value_int();
    bool get_value_bool();
    string get_value_string();
    double get_value_double();

    void print_field();
    void serialize_field(char* buffer);
    void deserialize_field(char* buffer);

    int get_serialized_size();
    
};