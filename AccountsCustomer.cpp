//
// Created by PRC on 8/12/2025.
//

#include "AccountsCustomer.h"

#include <iomanip>
#include <iostream>

AccountsCustomer::AccountsCustomer(const Currency currency,const string &name, const Gender gender, const string &birth,
                    const string &ID, const string &address,const string  &num)
    : Customers(name, gender, birth, ID, address){
    this->currency = currency;
    this->num = num;

}


    void AccountsCustomer::depositMoney(){
        double amount;

        cout<<"\t\t | Enter amount to deposit :"<< getcurrencyString()<<": ";
        cin>>amount;

        if(amount <= 0){
            cout<<"\a\t\t | Invalid amount!"<<endl;
            return;
        }
           balance += amount;

        cout<<"\t\t | Deposit successful."<<endl;
    }
    void AccountsCustomer::withdraMoney(){
        double amount;

        cout<<"\t\t | Enter amount to withdraw : "<< getcurrencyString()<<": ";
        cin>>amount;

        if(amount <= 0){
            cout<<"\a\t\t | Invalid amount!"<<endl;

        }
        else
            if(amount > balance){
                cout<<"\a\t\t | Insufficient balance!"<<endl;
                }
            else{
                balance-= amount;
                cout<<"\t\t | Withdraw successful."<<endl;
            }
    }


    void AccountsCustomer::setNumberPhone(const string &nums) {

        this->num = nums;
    }

void AccountsCustomer::Input() {
    Currency currency;
    Gender gender;
    string gen;
    string curr;

    AccountsCustomer accounts;
    cout << "\n\t\t | === Create Account === |" << endl;
    cout << "\t\t | Enter Name: "; cin.sync();getline(cin,name);
    cout << "\t\t | Sex (M/F): "; cin >>gen;
    gender = accounts.choiseGender(gen);
    cout << "\t\t | Birth (DD/MM/YYYY): "; cin >> birth;
    cout << "\t\t | Address: "; cin.ignore(); getline(cin, address);
    cout << "\t\t | ID card: "; cin >> accountID;
    cout << "\t\t | Number Mobile: "; cin >> num;
}

void AccountsCustomer::Output() {


        cout
                  << setw(1)<<"|"
                  << setw(15) <<getName()
                  << setw(15) << getAddress()
                  << setw(17) << getID()
                  << setw(8) << getGenderString()
                  << setw(15) << getNumberPhone()
                  << setw(12) <<getBirth()
                  << setw(10) << getAccountID();
                   }

void AccountsCustomer::Header() {
        cout << " |\n\t\t\t === Customer List ===|\n";
        cout<<"| =================================================================================================================== |"<<endl;
        cout
                  << setw(1) << "|"
                  << setw(15) << " Name"
                  << setw(15) << "Address"
                  << setw(17) << "ID"
                  << setw(8) << "Gender"
                  << setw(15) << "Phone"
                  << setw(12) << "Birth"
                  << setw(13) << "Acc ID";


    }

string AccountsCustomer::getNumberPhone() {
        return this->num;
    }

    void AccountsCustomer::setAccountNumber(const int accountIDs){
        this->accountID = accountIDs;
    }

    void AccountsCustomer::setBalance(const double balances){
        this->balance = balances;
    }

    void AccountsCustomer::setCurrency(Currency currencys ){
        this->currency = currencys;
    }

   int AccountsCustomer::getAccountID() const {
        return accountID;
    }
   long double AccountsCustomer::getBalance() const {
        return balance;
    }
    Currency AccountsCustomer::getCurrency() const {
        return currency;
    }

Gender AccountsCustomer::choiseGender(const string &ch) {

          if(ch == "M" || ch == "m") {
              this->setGender(Gender::Male);
          }
        else if(ch == "F" || ch == "f") {
            this->setGender(Gender::Female);
        }
        return getGender();
      }
 Currency AccountsCustomer::choiseCurrency(const string& ch) {

        if(ch == "KHR" || ch == "khr") {
            this->setCurrency(Currency::KHR);
        }
        else if(ch == "USD" || ch == "usd") {
            this->setCurrency(Currency::USD);
        }
        return getCurrency();
    }
     string AccountsCustomer::getcurrencyString() const {
        switch (currency) {
            case Currency::KHR:   return "KHR";
            case Currency::USD: return "USD";
            default: return "Unknown";
        }
    }

 int AccountsCustomer::getCount() const {
    return count;
}
 void AccountsCustomer::setCount(const int counts) {
    this->count  = counts;
}