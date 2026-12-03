#include <iostream>
#include <cstdlib>
#include "animal.h"
#include "dog.h"

using namespace std;

int main() {
    
    Animal animal1;
    Dog dog1;

    animal1.callOut();
    dog1.callOut();

    return 0;
}