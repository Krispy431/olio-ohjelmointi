#ifndef ITALIANCHEF_H
#define ITALIANCHEF_H
#include <iostream>
#include <cstdlib>
#include "chef.h"
using namespace std;

class ItalianChef : public Chef
{
public:
    ItalianChef(string);
    string getName();
    void makePasta();
};

#endif // ITALIANCHEF_H
