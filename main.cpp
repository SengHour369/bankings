#include <iostream>
#include "ServiceCustomer.h"
#include "App.h"
#include "fileStoreCustomer.h"
#include "HR_Manager.h"
using namespace std;

int main() {
    ServiceCustomer service;
    StoreBalance storeBalance;
    App app(&service, &storeBalance);
    Cash_Manager cash_manager(&storeBalance);
    Staff staff(&service);
    HR_Manager manager(staff, cash_manager);

    cash_manager.Add(Cash_Manager::load("test07.bin"));
    try {
        vector<AccountsCustomer> accounts = fileStore::load("account07.text");
        for (const auto& acc : accounts) {
            service.addAccount(acc);
        }
        cout << "\t\t | Accounts loaded from text successfully.\n";
    } catch (...) {
        cout << "\t\t | No text file found. Starting fresh.\n";
    }
    int choice;
    do {
        cout << "\n\t\t |=== BANK SYSTEM === |\n";
        cout << "\t\t |   1. Get Into App    |\n";
        cout << "\t\t |   2. HR Manager      |\n";
        cout << "\t\t |   3. Admin Service   |\n";
        cout << "\t\t |   4. Cash Manager    |\n";
        cout << "\t\t |   5. Exit            |\n";
        cout << "\t\t |   Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                app.run();
                break;
            case 2:
                manager.runs();
                break;
            case 3:
                staff.runs();
                break;
            case 4:
                cash_manager.run();
                break;
            case 5:
                cash_manager.save("test07.bin", &storeBalance);
                cout << "\t\tExiting system...\n";
                break;
            default:
                cout << "\t\tInvalid choice!\n";
        }
    } while (choice != 5);
    try {
        fileStore::save("account07.text", service.getAccountAll());
        cout << "\t\t | Accounts saved to text successfully.\n";
    } catch (const exception &e) {
        cout << "\t\t | Error saving accounts: " << e.what() << endl;
    }

    return 0;
}
