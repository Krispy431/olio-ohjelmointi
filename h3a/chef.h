#ifndef CHEF_H
#define CHEF_H

#include <iostream>
#include <cstdlib>
using namespace std;

class Chef
{
public:
    Chef(string);
    void makeSalad();
    void makeSoup();
    string insult(); // Since we're making Gordon Ramsay, I feel it's appropriate for him to have some character!
    ~Chef();
protected:
    string name;
};

#endif // CHEF_H
