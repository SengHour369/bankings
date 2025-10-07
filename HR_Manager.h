#ifndef HR_MANAGER_H
#define HR_MANAGER_H

#include <iostream>
#include "Cash_Manager.h"
#include "ServiceStaff.h"
#include "Staff.h"
using namespace std;

class HR_Manager {
private:
    ServiceStaff<Staff> serviceStaff  ;
    ServiceStaff<Cash_Manager> cashManager;


public:
    explicit HR_Manager(Staff staff, Cash_Manager cash_manager)
        : serviceStaff(staff), cashManager(cash_manager) {
    }
    void runs() {


        int n;
        do {
            cout << "\n\t|==============================|\n";
            cout << "\t|       HR MANAGER MENU        |\n";
            cout << "\t|==============================|\n";
            cout << "\t| 1. Create Service Staff      |\n";
            cout << "\t| 2. Create Cash Manager       |\n";
            cout << "\t| 3. Show Service Staff Info   |\n";
            cout << "\t| 4. Exit                      |\n";
            cout << "\t|==============================|\n";
            cout << "\t| Enter option: ";
            cin >> n;
            cout << endl;

            switch (n) {
                case 1:
                    serviceStaff.Input();

                    break;
                case 2:
                    cashManager.Input();

                    break;
                case 3:
                    serviceStaff.Header();
                    serviceStaff.Output();
                     cashManager.Output();
                    break;
                default:
                    cout << "\t| Invalid choice. Try again.\n";
                    break;
            }

        } while (n != 4);
    }

};

#endif // HR_MANAGER_H
