cmake_minimum_required(VERSION 4.0)
project(Banking)

set(CMAKE_CXX_STANDARD 20)

add_executable(Banking main.cpp
        ServiceCustomer.cpp
        ServiceCustomer.h
        AccountsCustomer.cpp
        AccountsCustomer.h
        Input.h

        HR_Manager.h
        Customers.cpp
        Customers.h
        App.cpp
        App.h
        Currency.h
        Gender.cpp
        Gender.h
        LogIn.cpp
        LogIn.h
        fileStoreCustomer.h
        Staff.cpp
        Staff.h
        Cash_Manager.cpp
        Cash_Manager.h
        StoreBalance.cpp
        StoreBalance.h
        ServiceStaff.h
)
