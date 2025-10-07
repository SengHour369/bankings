

#ifndef CL_PROJECT_APP_H
#define CL_PROJECT_APP_H
#include "ServiceCustomer.h"
#include "LogIn.h"
#include <iostream>
using namespace std;
class App {

private:
    ServiceCustomer* service;
    LogIn *login = nullptr;
    StoreBalance *storeBalance;

public:
     App(ServiceCustomer* serv, StoreBalance *storeBalance) : service(serv), storeBalance(storeBalance) {}
    void run() const ;

    ServiceCustomer* getService() const;
private:
    void Login() const;
    void create() const;
    void transfer(  AccountsCustomer *accounts) const;

      void deposit(  AccountsCustomer *accounts) const;

     void withdraw(  AccountsCustomer *accounts)const;
    static void view(const AccountsCustomer *accounts) ;
    static void editPro(  AccountsCustomer *accounts) ;


};


#endif //CL_PROJECT_APP_H