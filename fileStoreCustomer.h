#ifndef CL_PROJECT_FILESTORECSV_H
#define CL_PROJECT_FILESTORECSV_H
#include <fstream>
#include <vector>
#include <sstream>
#include "AccountsCustomer.h"
using namespace std;

class fileStore {
public:
    static void save(const string &filename, const vector<AccountsCustomer> &accounts) {
        ofstream out(filename,ios::app | ios::out);
        if (!out) throw runtime_error("\t\t | Cannot open file for writing |");

        out << "Name,Address,Balance,Currency,ID,Gender,Phone,Birth,AccountID\n";
        for ( auto acc : accounts) {
            out << acc.getName() << ","
                << acc.getAddress() << ","
                << acc.getBalance() << ","
                << acc.getcurrencyString() << ","
                << acc.getID() << ","
                << acc.getGenderString() << ","
                << acc.getNumberPhone() << ","
                << acc.getBirth() << ","
                << acc.getAccountID() << "\n";
        }
        out.close();
    }

    static vector<AccountsCustomer> load(const string &filename) {
        vector<AccountsCustomer> accounts;
        ifstream in(filename,ios::in);
        if (!in) return accounts;

        string line;
        getline(in, line);

        while (getline(in, line)) {
            stringstream ss(line);
            string name, address, balanceStr, currencyStr, id, genderStr, phone, birth, accIDStr;

            getline(ss, name, ',');
            getline(ss, address, ',');
            getline(ss, balanceStr, ',');
            getline(ss, currencyStr, ',');
            getline(ss, id, ',');
            getline(ss, genderStr, ',');
            getline(ss, phone, ',');
            getline(ss, birth, ',');
            getline(ss, accIDStr, ',');


            double balance = stod(balanceStr);
            int accID = stoi(accIDStr);


            Currency currency;
            if(currencyStr == "USD") {
                currency = Currency::USD;
            }
            else {
                currency = Currency::KHR;
            }
            Gender gender;
            if(genderStr == "Male") {
               gender = Gender::Male;
            }
            else {
                gender = Gender::Female;
            }

            AccountsCustomer acc(currency, name, gender, birth, id, address, phone);
            acc.setBalance(balance);
            acc.setAccountNumber(accID);

            accounts.push_back(acc);
        }
        in.close();
        return accounts;
    }

};

#endif