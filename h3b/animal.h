#ifndef ANIMAL_H
#define ANIMAL_H
#include <iostream>
#include <cstdlib>
using namespace std;

class Animal {
    public:
        Animal();
        virtual void callOut();
};

#endif // ANIMAL_H