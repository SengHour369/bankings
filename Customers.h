//
// Created by PRC on 8/12/2025.
//

#ifndef CL_PROJECT_CUSTOMERS_H
#define CL_PROJECT_CUSTOMERS_H

#include"Gender.h"
#include<string>
using namespace std;
class Customers {

protected:
    string name;
    Gender gender;
    string birth;
    string address;
    string ID;
public:


    Customers():name("Seng Hhour"),gender(Gender::Female),birth("12/12/1975"),address("Battambong"),ID("02459"){}
    Customers(const string &name, Gender gender, const string &birth, const string &ID, const string &address);

      void setName(const string &names);
      void setID(const string &IDs);
      void setBirth(const string &births);
      void setAddress(const string &addresss);
      void setGender(Gender genders);
    string getAddress();

    Gender getGender() const;
    string getName();
    string getBirth();
    string getID();
    string getGenderString() const;

};



#endif //CL_PROJECT_CUSTOMERS_H