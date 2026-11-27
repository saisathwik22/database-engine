#include"Include/Storage/Page/tuple.h"

#include"iostream"

Tuple::Tuple(vector<Field>fields) {
    // loop over the fields, then push to our vector

    for(auto& f : fields) {
        this->fields.push_back(f);
        this->size += f.get_field_size();
    }

    this->is_deleted = false;
}

bool Tuple::get_is_deleted() {
    return this->is_deleted;
}

int Tuple::get_tuple_size() {
    return this->size;
}

vector<Field> Tuple::get_tuple_fields() {
    return this->fields;
}

void Tuple::print_tuple() {
    cout << "--------------------------" << endl;
    cout << (this->is_deleted ? "DELETED":"FOUND") << endl;

    //print each field
    for(auto& f : fields) {
        f.print_field();
    }
    cout << endl << "--------------------------" << endl;
}

void Tuple::mark_as_deleted() {
    this->is_deleted = true;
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
    cout << "tuple size " << tuple.get_tuple_size() << endl;
    cout << "is deleted " << tuple.get_is_deleted() << endl;

    tuple.print_tuple();
    tuple.mark_as_deleted();
    tuple.print_tuple();
}