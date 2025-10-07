//
// Created by PRC on 10/3/2025.

#include "Staff.h"
#include"LogIn.h"
#include <iostream>
using namespace std;

int code;
void Staff::runs() const {
displayAll();
}

void Staff::search() const {
    string name;int ID;
    cout << "\n\t\t |=== MANAGER LOGIN ===|\n";
    cout << "\t\t | Search Account|" << endl;
    cout << "\t\t |Enter Username : ";
    cin.sync();
    getline(cin, name);
    cout << "\t\t |Enter Password : ";
    cin >> ID;
    const auto *login = new LogIn(service, name, ID);
    AccountsCustomer *account = login->logIn();

    if (!account) {
        cout << "\t\t |Login failed! Invalid credentials. |" << endl;
        return;
    }
    ServiceCustomer::searchAccount(account);
    do {
        cout << "\n\t\t| === MANAGER MENU ===" << endl;
        cout << "\t\t|1. Search Account|" << endl;
        cout << "\t\t|2. Update Account |" << endl;
        cout << "\t\t|3. Delete Account |" << endl;
        cout << "\t\t|4. Exit========== |" << endl;
        cout << "\t\t|Choice: ";
        cin >> code;

        switch (code) {
            case 1: search(); break;
            case 2: update(account); break;
            case 3: deletecustomers(account); break;
            case 4: cout << "\t\t|Exiting Manager menu...|\n"; break;
            default: cout <<"\t\t|Invalid option!=======|" << endl;
        }
    } while (code != 41);
}

void Staff::update(AccountsCustomer *accounts) {
    ServiceCustomer::editAccount(accounts);
}

void Staff::deletecustomers(const AccountsCustomer *accounts) const {
    if (service->deleteAccount(accounts->getAccountID())) {
        cout << "\t\t| Account deleted successfully.|" << endl;
    } else {
        cout << "\t\t| Failed to delete account.    |" << endl;
    }
}
void Staff::displayAll() const {
    service->displayAllAccounts();
}
