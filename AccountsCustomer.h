
#ifndef CL_PROJECT_ACCOUNTS_H
#define CL_PROJECT_ACCOUNTS_H
#include"Customers.h"
#include "Currency.h"
#include <string>

using namespace std;
class AccountsCustomer: public Customers {

private:
    long double balance = 0.0;
    string num = "032732774";
    Currency currency;
     int  accountID= 1002;
     int count =1 ;

public:

    AccountsCustomer()  {
        balance = 0.0;
        currency = Currency::KHR;
    }


    AccountsCustomer( Currency currency,const string &name, Gender gender, const string &birth,
        const string &ID, const string &address,const string  &num);
    AccountsCustomer(const string &name, Gender gender, const string &birth,
        const string &ID, const string &address,const string  &num);
    void depositMoney();
    void withdraMoney();
    void setNumberPhone(const string &nums);
    virtual void Input();
    virtual void Output();
    virtual void Header();

    void setAccountNumber(int accountIDs);
    void setBalance(double balances);
    void setCurrency(Currency currencys );
    int getAccountID() const;
    long double getBalance() const;
    Currency getCurrency() const;
    string getcurrencyString() const;
    string getNumberPhone();

    Gender choiseGender(const string &ch);
    Currency choiseCurrency(const string& ch);
     int getCount() const;
    void setCount( int counts);


};



#endif //CL_PROJECT_ACCOUNTS_H