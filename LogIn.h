//
// Created by PRC on 8/12/2025.
//

#ifndef CL_PROJECT_LOGIN_H
#define CL_PROJECT_LOGIN_H
#include<string>
#include "ServiceCustomer.h"
#include"AccountsCustomer.h"
using namespace std;
class LogIn {
private:
    string username;
    int  password;
    ServiceCustomer* service;

public:
    LogIn(ServiceCustomer* serv, const string& user,  int pass);

    AccountsCustomer *logIn() const;

private:
    static bool isValidUsername(const string& user);

};
#endif //CL_PROJECT_LOGIN_H