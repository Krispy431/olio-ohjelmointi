#ifndef CLASSA2_H
#define CLASSA2_H

#include <iostream>
#include <cstdlib>
#include "classb.h"
#include "classa1.h"

using namespace std;

class ClassA2 {
    private:
        ClassB &refB;
    public:
        ClassA2(ClassB&);
        string getBInfo();
        void setBInfo(string);
};

#endif // CLASSA2_H