#ifndef CLASSB_H
#define CLASSB_H

#include <iostream>
#include <cstdlib>
using namespace std;

class ClassB {
    private:
        string info;
    public:
        ClassB();
        string getInfo();
        void setInfo(string);
};

#endif // CLASSB_H