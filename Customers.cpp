
#include "Customers.h"

    Customers::Customers(const string &name, Gender gender, const string &birth,
        const string &ID, const string &address){

        this->birth = birth;
        this->name = name;
        this->gender = gender;
        this->ID = ID;
        this->address = address;
    }

void Customers::setName(const string &names){
        this->name = names;
    }
void Customers::setID(const string &IDs){
        this->ID = IDs;
    }
void Customers::setBirth(const string &births){
        this->birth = births;
    }
void Customers::setGender(const Gender genders ){
        this->gender = genders;
    }
void Customers::setAddress(const string &addresss){
        this->address = addresss;
    }
string Customers::getAddress(){
        return address;
    }
Gender Customers::getGender() const {
        return gender;
    }
string Customers::getName(){
        return name;
    }
string Customers::getBirth(){
        return birth;
    }
string Customers::getID(){
        return ID;
    }
string Customers::getGenderString() const {
        switch (gender) {
            case Gender::Male:   return "Male";
            case Gender::Female: return "Female";
            default:            return "Unknown";
        }
    }

