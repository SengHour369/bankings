
#include "LogIn.h"
#include <iostream>

LogIn::LogIn(ServiceCustomer* serv, const string& user, const int pass)
        : username(user), password(pass), service(serv) {}

AccountsCustomer* LogIn::logIn() const {
    if (!isValidUsername(username)) {
        cout << "\t\t| Invalid username or password format!" << endl;
        return nullptr;
    }

    if (AccountsCustomer* account = service->findAccountById(password); account != nullptr && account->getName() == username) {
        return account;
    } else {
        cout << "\t\t| Login failed! Username or password incorrect." << endl;
        return nullptr;
    }
}

bool LogIn::isValidUsername(const string& user) {
    for (const char ch : user) {
        if (isdigit(ch)) {
            cout << "\t\t| Username should not contain digits." << endl;
            return false;
        }
    }
    return true;
}

