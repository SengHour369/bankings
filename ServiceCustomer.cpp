
#include <algorithm>
#include "ServiceCustomer.h"
#include "Input.h"
#include <iostream>
#include <iomanip>
using namespace std;

void ServiceCustomer::AddStoreBalance(StoreBalance store_balance) {
}

int ServiceCustomer::getAc() {
    return account.size();
}

   void ServiceCustomer::addAccount( AccountsCustomer acc){

       acc.setCount(acc.getCount()+ account.size()+1000);
       acc.setAccountNumber(acc.getCount());


       account.push_back(acc);

}

AccountsCustomer* ServiceCustomer::findAccountById(const int accountId) {
       if (account.empty()) {
           cout<<"\t\tNot enough accounts in ServiceCustomer"<<endl;
       }
    for (auto& acc : account) {
        if (acc.getAccountID() == accountId) {
            return &acc;
        }
    }

       cout << "\t\t| Account not found!\n";
    return nullptr;
}

void ServiceCustomer::displayHeader() {
    cout << " |\n\t\t\t === Customer List ===|\n";
       cout<<"| =================================================================================================================== |"<<endl;
    cout
              << setw(1) << "|"
              << setw(15) << " Name"
              << setw(15) << "Address"
              << setw(12) << "Balance"
              << setw(12) << "Currency"
              << setw(17) << "IDcard"
              << setw(8) << "Gender"
              << setw(15) << "Phone"
              << setw(12) << "Birth"
              << setw(18) << "AccID     | "<<endl;
       cout<<"| =================================================================================================================== |"<<endl;

}

void ServiceCustomer::displayAccount(AccountsCustomer accounts){

    cout
              << setw(1)<<"|"
              << setw(15) << accounts.getName()
              << setw(15) << accounts.getAddress()
              << setw(12) << accounts.getBalance()
              << setw(12) << accounts.getcurrencyString()
              << setw(17) << accounts.getID()
              << setw(8) << accounts.getGenderString()
              << setw(15) << accounts.getNumberPhone()
              << setw(12) << accounts.getBirth()
              << setw(10) << accounts.getAccountID()
              << setw(2) << "|" << "\n";
       cout<<"| =================================================================================================================== |"<<endl;


}

 void ServiceCustomer::displayAllAccounts() const {
       if (account.empty()) {
           cout<<"\t\t enough accounts in ServiceCustomer"<<endl;
       }
       displayHeader();
       for (const auto& accounts : account) {
        displayAccount(accounts);
    }
}

void ServiceCustomer::searchAccount(const AccountsCustomer *accounts)  {
        displayHeader();
        displayAccount(*accounts);

}

vector<AccountsCustomer> ServiceCustomer::getSortedAccounts() const {
    vector<AccountsCustomer> sortedAccounts = account;
       if (sortedAccounts.empty()) {
           cout<<"\t\tNot enough accounts in ServiceCustomer"<<endl;
       }
    ranges::sort(sortedAccounts,
                 []( AccountsCustomer& a,  AccountsCustomer& b) {
                     return a.getName() < b.getName();
                 });
    return sortedAccounts;
}

bool ServiceCustomer::transferMoney(AccountsCustomer& from) {
       int id;
       double amount = 0;
       cout << "\t\t | Enter receiver account :";
       cin>>id;

       AccountsCustomer *to = findAccountById(id);
    if (to == nullptr) {
        return false;
    }


    if (from.getAccountID() == to->getAccountID()) {
        cout << "\t\t | Cannot transfer to the same account!\n";
        return false;
    }
      cout<<"\t\t | Enter amount :";
       cin>>amount;
    if (amount <= 0) {
        cout << "\t\t | Invalid amount!\n";
        return false;
    }

    if (amount > from.getBalance()) {
        cout << "\t\t | Insufficient balance!\n";
        return false;
    }

    if (from.getCurrency() == to->getCurrency()) {
        from.setBalance(from.getBalance() - amount);
        to->setBalance(to->getBalance() + amount);
        displaytransfer(from,*to,amount);
    } else {
        from.setBalance(from.getBalance() - amount);
        to->setBalance(to->getBalance() + ExchangeRate(amount, from));
        displaytransferEX(from,*to,amount);

    }
    return true;
}

bool ServiceCustomer::deleteAccount(int accountId) {
       if (account.empty()) {
          cout<<"\t\tNot enough accounts in ServiceCustomer"<<endl;
       }
    auto it = ranges::remove_if(account,
                                [accountId](const AccountsCustomer& acc) {
                                    return acc.getAccountID() == accountId;
                                }).begin();

    if (it != account.end()) {
        account.erase(it, account.end());
        cout << "\t\t | Account deleted successfully!\n";
        return true;
    }

    cout << "\t\t | Account not found!\n";
    return false;
}
void ServiceCustomer::editAccount(AccountsCustomer* account){
    if (!account) return;
    int choice;
    do {
        cout << "\n\t\t|===== EDIT PROFILE =====|\n";
        cout << "\t\t| 1. Edit Name           |\n";
        cout << "\t\t| 2. Edit Gender         |\n";
        cout << "\t\t| 3. Edit Legal ID       |\n";
        cout << "\t\t| 4. Edit Mobile Number  |\n";
        cout << "\t\t| 5. Edit Address        |\n";
        cout << "\t\t| 6. Edit Date of Birth  |\n";
        cout << "\t\t| 7. Review Account      |\n";
        cout << "\t\t| 8. Back                |\n";
        cout << "\t\t| Enter your choice:  ";
        cin >> choice;
        cout<<"|";

        switch (choice) {
            case 1: account->setName(Input::setStr("new name")); break;
            case 2: account->choiseGender(Input::setStr("new gender (M/F)")); break;
            case 3: account->setID(Input::setStr("new ID")); break;
            case 4: account->setNumberPhone(Input::setStr("new phone number")); break;
            case 5: account->setAddress(Input::setStr("new address")); break;
            case 6: account->setBirth(Input::setStr("new birth date (DD/MM/YYYY)")); break;
            case 7: displayHeader();displayAccount(*account); break;
            case 8: return;
            default: cout << "\t\t| Invalid choice!\n";
        }
    } while (true);
}
long double ServiceCustomer::ExchangeRate(const double amount, AccountsCustomer &from) const{
       if(from.getCurrency() == Currency::KHR){
           return amount / EXCHANGE_RATE;
       }
       return amount*EXCHANGE_RATE;
   }
void ServiceCustomer::displaytransfer(AccountsCustomer from,AccountsCustomer to,double amount){
       cout<<"\n\t\t | Account Information |\n";
       cout<<"\n\t\t |_____________________________|\n";
       cout<<"\t\t | Paid From    :"<<from.getName()<<endl;
       cout<<"\t\t | Account No.  : +885"<<from.getNumberPhone()<<from.getcurrencyString()<<endl;
       cout<<"\t\t | Debit Amount : "<<amount<<endl;
       cout<<"\n\t\t |_____________________________|\n";
       cout<<"\t\t | Account ID  :"<<to.getAccountID()<<endl;
       cout<<"\t\t | To Account  : "<<to.getName()<<endl;
       cout<<"\t\t | Account No. :+885"<<to.getNumberPhone()<<to.getcurrencyString()<<endl;
       cout<<"\t\t | Amount      : "<<amount<<endl;
   }

void ServiceCustomer::displaytransferEX(AccountsCustomer &from,AccountsCustomer &to,double &amount) const{

       cout<<"\n\t\t | Account Information |\n";
       cout<<"\n\t\t |_____________________________|\n";
       cout<<"\t\t  |Paid From    :"<<from.getName()<<endl;
       cout<<"\t\t  |Account No.  : +885"<<from.getNumberPhone()<<from.getcurrencyString()<<endl;
       cout<<"\t\t  |Debit Amount : "<<amount<<endl;
       cout<<"\t\t  |Exchange Rate : 1 USD = 40251.0 KHR\n";
       cout<<"\n\t\t |_____________________________|\n";
       cout<<"\t\t  |Account ID  :"<<to.getAccountID()<<endl;
       cout<<"\t\t  |To Account  : "<<to.getName()<<endl;
       cout<<"\t\t  |Account No. :+885"<<to.getNumberPhone()<<to.getcurrencyString()<<endl;
       cout<<"\t\t  |Amount      : "<<ExchangeRate(amount, from)<<endl;
   }

vector<AccountsCustomer> ServiceCustomer::getAccountAll() {
       return this->account;
   }
