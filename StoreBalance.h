

#ifndef BANKING_STOREBALANCE_H
#define BANKING_STOREBALANCE_H


class StoreBalance {

    private:
        double totalBalanceKH;
        double totalBalanceUS;
    public:
        StoreBalance() : totalBalanceKH(0.0), totalBalanceUS(0.0) {}

        void addBalanceKH(double amount) ;

        void deductBalanceKH(double amount);

        double getTotalBalanceKH() const ;

    void addBalanceUS(double amount) ;

    void deductBalanceUS(double amount);

    double getTotalBalanceUS() const ;
    };


#endif //BANKING_STOREBALANCE_H