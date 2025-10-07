
#ifndef CL_PROJECT_INPUT_H
#define CL_PROJECT_INPUT_H
#include <iostream>
#include<limits>
#include <ostream>
#include <string>
using namespace std;
class Input {
public:
    static string setStr(const string &name) {
        string names;
        cout<<"Enter "<<name<<" :";
        cin.ignore(numeric_limits<std::streamsize>::max(), '\n');
        getline(cin,names);
        return names;
    }
    static int setIn(const string &name) {
        try {
            string  value = setStr(name) ;
            return stoi(value);
        }
        catch ( exception& e) {
            cout<<"\t\t| invalid input :"<<e.what()<<endl;
        }
        return 0;
    }
};
#endif //CL_PROJECT_INPUT_H