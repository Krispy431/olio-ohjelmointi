#ifndef CLASSA1_H
#define CLASSA1_H

#include <iostream>
#include <cstdlib>
#include "classb.h"

using namespace std;

class ClassA1 {
    private:
        ClassB objectB;
    public:
        ClassA1(ClassB);
        string getBInfo();
        void setBInfo(string);
};

#endif //CLASSA1_H