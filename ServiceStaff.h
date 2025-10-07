#ifndef SERVICESTAFF_H
#define SERVICESTAFF_H

#include <iostream>
#include <iomanip>

#include "HR_Manager.h"
using namespace std;

template <typename T>
class ServiceStaff : public AccountsCustomer  {
private:
    T Data;
public:
    explicit ServiceStaff(T data) : Data(data) {}

    void Input() override {
        Data.Input();
        cout<<"Enter  Course: "<<Data.course<<endl;

    }

    void Output() override  {
        Data.Output();
        cout<< setw(24)<<Data.course
        << setw(2) << "|" << "\n";
        cout<<"| =================================================================================================================== |"<<endl;

    }

    void Header() override {
         Data.Header();

        cout<< setw(15)<<"course"<<"       |"<<endl;

        cout<<"| =================================================================================================================== |"<<endl;

    }
    void add(T Data) {
        this-> Data= Data.add();
    }


};

#endif // SERVICESTAFF_H
