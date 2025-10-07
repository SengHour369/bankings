//
// Created by PRC on 10/3/2025.
//

#ifndef BANKING_CASH_MANAGER_H
#define BANKING_CASH_MANAGER_H
#include "StoreBalance.h"
#include <iostream>
#include <iomanip>
#include "AccountsCustomer.h"
#include <fstream>
using namespace std;


class Cash_Manager : public AccountsCustomer {
private:
    StoreBalance *store_balance;
    public:
    string course = "Cash Manager";
    public:
    explicit Cash_Manager(StoreBalance *store_balance) {
        this->store_balance = store_balance;
    }
    void run();

    static void HeaderBA();
    void DisplayBA();
    void save(const string& file_name,StoreBalance *store_balance);
    static StoreBalance * load(const string& file_name);
    void Add(StoreBalance *store_balance);

};


#endif //BANKING_CASH_MANAGER_H