#ifndef DOG_H
#define DOG_H
#include <iostream>
#include <cstdlib>
#include "animal.h"
using namespace std;

class Dog : public Animal {
    public:
        Dog();
        virtual void callOut() override;
    private:

    protected:
};

#endif // DOG_H