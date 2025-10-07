#include "Cash_Manager.h"

void Cash_Manager::run() {
    HeaderBA();
    DisplayBA();
}

void Cash_Manager::HeaderBA() {
    cout << "\t|=========================================|" << endl;
    cout << setw(15) << "KHD"
         << setw(20) << "USD" << endl;
}

void Cash_Manager::DisplayBA() {
    cout << setw(15) << store_balance->getTotalBalanceKH()
         << setw(20) << store_balance->getTotalBalanceUS() << endl;
    cout << "\t|=========================================|" << endl;
}
void Cash_Manager::save(const string& file_name, StoreBalance *store_balance) {
    ofstream file(file_name, ios::out | ios::app | ios::binary);
    if (!file) {
        cout << "\t\tFile not found" << endl;
        return;
    }
    file.write((char*)(store_balance), sizeof(StoreBalance));
    file.close();
}

StoreBalance* Cash_Manager::load(const string& file_name) {
    ifstream file(file_name, ios::in | ios::binary);
    if (!file) {
        cout << "\t\tFile not found" << endl;
        return nullptr;
    }

    auto* store_balance = new StoreBalance();
    file.read((char*)(store_balance), sizeof(StoreBalance));
    file.close();
    return store_balance;
}
void Cash_Manager::Add(StoreBalance* store_balance) {
    this->store_balance = store_balance;
}
