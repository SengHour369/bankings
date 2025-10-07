

#include "App.h"
void App::run() const {
    AccountsCustomer *news = new AccountsCustomer[10] {


          AccountsCustomer (Currency::KHR,"seng hour",Gender::Male,"12/01/2000","09884384","Phnom Penh","09493224"),
          AccountsCustomer (Currency::KHR,"Bro Seth",Gender::Male,"12/01/2000","09884384","Siem Reap","09493224"),
          AccountsCustomer(Currency::KHR,"Bun Lin",Gender::Male,"12/01/2000","09884384","Battambong","09493224"),
          AccountsCustomer(Currency::KHR,"Bun Chai",Gender::Male,"12/01/2000","09884384","Los Angeles","09493224"),
          AccountsCustomer(Currency::KHR,"Sarey Roth",Gender::Male,"12/01/2000","09884384","Long beach","09493224"),
          AccountsCustomer(Currency::USD,"Seng Rotha",Gender::Male,"12/01/2000","09884384","Tacoma","09493224"),
          AccountsCustomer(Currency::USD,"Tieng Meng",Gender::Male,"12/01/2000","09884384","Georgie","09493224"),
          AccountsCustomer(Currency::USD,"Kun Thea",Gender::Female,"12/01/2000","09884384","Savannah","09493224"),
          AccountsCustomer(Currency::USD,"Ronaldo",Gender::Male,"12/01/2000","09884384","California","09493224"),
          AccountsCustomer(Currency::USD,"Donal Trump",Gender::Male,"12/01/2000","09884384","Washinton DC","09493224"),


    };
   for (int i = 0; i < 10; i++) {

       if (service->getAc() >= 10) {
           break;
       }


       service->addAccount(news[i]);
   }

    int code;
    do {
        cout<<"\n\t\t  | 1.=== LOGIN===  |"<<endl;
        cout<<"\t\t  | 2.=== CREATE=== |"<<endl;
        cout<<"\t\t  | 3.====CANNET=== |"<<endl;
        cout<<"\t\t  | Choise:";
        cin>>code;
        switch (code) {
            case 1: Login(); break;
            case 2: create(); break;
            default: ;
        }
    }while (code !=3);
}
void App::Login() const {
    string name;
        int ID;
        cout << "\t\t | Enter Usename :";
        cin.sync();getline(cin,name);
        cout << "\t\t | Enter Password :";
        cin>>ID;
    const auto logins = new LogIn(service, name, ID);
    if (AccountsCustomer *accounts = logins->logIn(); !accounts) {
            cout << "\t\t | Login failed! Invalid credentials." << endl;
        }
    else {
            int choice;
            do {

            cout << "\n\t\t  | === LogIn === |" << endl;
            cout << "\t\t  | 1. Deposit    |" << endl;
            cout << "\t\t  | 2. Withdraw   |" << endl;
            cout << "\t\t  | 3. Transfer   |" << endl;
            cout << "\t\t  | 4. EditPro     |" << endl;
            cout << "\t\t  | 5. Review     |" << endl;
            cout << "\t\t  | 6. LogOut     |" << endl;
            cout << "\t\t  | Choise option : ";
            cin >> choice;

            switch(choice) {

                case 1: deposit( accounts); break;

                case 2: withdraw(  accounts); break;

                case 3: transfer( accounts); break;

                case 4: editPro(  accounts); break;

                case 5:  view    ( accounts ); break;

                default: cout << "\t\t | Invalid!" << endl;
            }
        } while(choice != 6);
    }
}

void App::create() const {

    string name, dob, address, idCard, password,birth,number_phone,gen,curr;
    Currency currency;
    Gender gender;
    AccountsCustomer accounts;
    cout << "\n\t\t | === Create Account === |" << endl;
    cout << "\t\t | Enter Name: "; cin.sync();getline(cin,name);
    cout << "\t\t | Sex (M/F): "; cin >>gen;
    gender = accounts.choiseGender(gen);
    cout << "\t\t | Birth (DD/MM/YYYY): "; cin >> birth;
    cout << "\t\t | Address: "; cin.ignore(); getline(cin, address);
    cout << "\t\t | ID card: "; cin >> idCard;
    cout << "\t\t | Currency (KHR/USD): "; cin >> curr;
    currency = accounts.choiseCurrency(curr);
    cout << "\t\t | Number Mobile: "; cin >> number_phone;
    auto *news = new AccountsCustomer(currency, name, gender,birth, idCard,address,number_phone);
    service->addAccount(*news);
    service->displayAllAccounts();

 }
void App::view(const AccountsCustomer *accounts ) {
    ServiceCustomer::displayHeader();
    ServiceCustomer::displayAccount(*accounts);
}
void App::deposit(AccountsCustomer *accounts) const{
    accounts->depositMoney();
    if (accounts->getcurrencyString() == "KHR") {
        storeBalance->addBalanceKH(accounts->getBalance()+storeBalance->getTotalBalanceKH());

    }
    else {
        storeBalance->addBalanceUS(accounts->getBalance()+storeBalance->getTotalBalanceUS());
    }



}
void App::withdraw(AccountsCustomer *accounts) const{
    accounts->withdraMoney();
    if (accounts->getcurrencyString() == "KHR") {
        storeBalance->deductBalanceKH(storeBalance->getTotalBalanceKH()-accounts->getBalance());

    }
    else {
        storeBalance->deductBalanceUS(storeBalance->getTotalBalanceUS()-accounts->getBalance());
    }
}
void App::transfer(AccountsCustomer *accounts) const {
    service->transferMoney(*accounts);
}
void App::editPro(AccountsCustomer *accounts) {
    ServiceCustomer::editAccount(accounts);
}
ServiceCustomer* App::getService() const {
    return  service;
}


