//
// Created by PRC on 10/3/2025.
//

#include "StoreBalance.h"


    void StoreBalance::addBalanceKH(double amount) {
        totalBalanceKH += amount;
    }

    void StoreBalance::deductBalanceKH(double amount) {
        totalBalanceKH -= amount;
    }

    double StoreBalance::getTotalBalanceKH() const {
        return totalBalanceKH;
    }
    void StoreBalance::addBalanceUS(double amount) {
        totalBalanceUS += amount;
    }

   void StoreBalance::deductBalanceUS(double amount) {
        totalBalanceUS -= amount;
    }

   double StoreBalance::getTotalBalanceUS() const {
        return totalBalanceUS;
    }