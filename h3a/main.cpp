#include <iostream>
#include "chef.h"
#include "italianchef.h"

using namespace std;

int main()
{
    Chef gordonRamsay("Gordon Ramsay");
    std::cout<<gordonRamsay.insult()<<endl;
    gordonRamsay.makeSalad();
    gordonRamsay.makeSoup();

    ItalianChef anthonyBourdain("Anthony Bourdain");
    anthonyBourdain.makeSalad();
    anthonyBourdain.makeSoup();
    anthonyBourdain.makePasta();

    //Let's see if Anthony knows how to insult his cooks
    try {
        std::cout<<anthonyBourdain.insult()<<endl;
    } catch (std::runtime_error& e) {
        std::cout<<"Error! " << e.what() << endl;
    }

    return 0;
}
