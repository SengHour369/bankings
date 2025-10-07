//
// Created by PRC on 10/3/2025.
//

#ifndef BANKING_STAFF_H
#define BANKING_STAFF_H
#include "Customers.h"
#include "ServiceCustomer.h"


class Staff :public AccountsCustomer{
private:
   ServiceCustomer* service;
public:
   string course = "Customer Support";
public:
   explicit Staff( ServiceCustomer* serv) :service(serv) {}
   Staff(const string &name = "seng hour", Gender gender = Gender::Male, const string &birth= "12/02/2000", const string &ID = "0243493",
const string &address = " pp", const string &num = "083548353");
   void runs() const;
public:

   void search() const;
   void deletecustomers(const AccountsCustomer *accounts) const;
   static void update(AccountsCustomer *accounts) ;
   void displayAll() const;
};




#endif //BANKING_STAFF_H
