//
// Created by PRC on 8/29/2025.
//
#ifndef CL_PROJECT_SERVICE_H
#define CL_PROJECT_SERVICE_H
#include<vector>
#include "AccountsCustomer.h"
#include "StoreBalance.h"
using namespace std;
    class ServiceCustomer {
    private:

        vector<AccountsCustomer>account;
        StoreBalance store_balance;

        float EXCHANGE_RATE = 4025.0;
    public:
        void AddStoreBalance(StoreBalance store_balance);

        void addAccount( AccountsCustomer account);

        AccountsCustomer *findAccountById(int accountId);

        static void displayHeader() ;

        static void displayAccount(AccountsCustomer accounts) ;

        void displayAllAccounts() const;

        static void searchAccount(const AccountsCustomer *account) ;

        vector<AccountsCustomer> getSortedAccounts() const;


        bool transferMoney(AccountsCustomer &from);

        bool deleteAccount(int accountId);

        static void editAccount(AccountsCustomer *account);

        long double ExchangeRate(double amount,AccountsCustomer &from) const;
        static void displaytransfer(AccountsCustomer from,AccountsCustomer to,double amount);
        void displaytransferEX(AccountsCustomer &from,AccountsCustomer &to,double &amount) const;
        vector<AccountsCustomer> getAccountAll();
        int getAc();
    };




#endif //CL_PROJECT_SERVICE_H
