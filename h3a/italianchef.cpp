#include "italianchef.h"

ItalianChef::ItalianChef(string name)
    : Chef(name) {
    std::cout<<"ItalianChef " << this->name << " constructor" << endl;
}

string ItalianChef::getName() {
    return Chef::name;
}

void ItalianChef::makePasta() {
    std::cout<<"Italian Chef "<<name<<" is making pasta."<<endl;
}