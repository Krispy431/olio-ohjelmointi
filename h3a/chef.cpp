#include "chef.h"

//Constructor
Chef::Chef(string name) {
    this->name=name;
    std::cout<<"Chef "<<this->name<< " constructor"<<endl;
}

//Destructor
Chef::~Chef() {
    std::cout<<"Chef "<<this->name<<" destructor"<<endl;
}

void Chef::makeSalad() {
    std::cout<<"Chef "<<name<<" is making salad."<<endl;
}

void Chef::makeSoup() {
    std::cout<<"Chef "<<name<<" is making soup."<<endl;
}

/* My own addition just for fun, I am a bit of a fan of Gordon Ramsay even though I don't really like cooking shows (Kitchen Nightmares and Hotel Hell are good shows, though!).
 * The function will be called in Main randomly by Chef Ramsay only, and uses a randomly generated number (seed: current system time) to get a value between 0-9 for insultID and 0-3 for targetID,
 * to then use a switch to pick a quote (most are real, one or two are from a "Gordon Ramsay like insult generator" website) and a target kitchen workstation (which are real, based on what the assignment has and one extra).
 * This setup has an INTENTIONAL flaw (for some extra quirkyness and comedic effect): Ramsay can complain about undercooked lamb to the Garde Manger making salad, for example. */
string Chef::insult() {

    if (this->name == "Gordon Ramsay") {
        std::srand(time(0));

        int insultID = std::rand() % 10;
        int targetID = std::rand() % 4;
        string insultText;
        string insultTarget;
        string insultString;

        switch (insultID) {
        case 0:
            insultText = "This pork is so raw it\'s still singing Hakuna Matata";
            break;
        case 1:
            insultText = "My gran could do better! And she\'s dead!";
            break;
        case 2:
            insultText = "This lamb is so undercooked, it\'s following Mary to school!";
            break;
        case 3:
            insultText = "Why did the chicken cross the road? Because you didn\'t fucking cook it!";
            break;
        case 4:
            insultText = "You put so much ginger in this, it\'s a Weasley.";
            break;
        case 5:
            insultText = "WHAT ARE YOU? AN IDIOT SANDWICH!";
            break;
        case 6:
            insultText = "That unseasoned mash it could be used as a doorstop.";
            break;
        case 7:
            insultText = "Your name is Elsa, isn\'t it? Because this shit is so fucking frozen";
            break;
        case 8:
            insultText = "For what we are about to eat, may the Lord make us truly not vomit";
            break;
        case 9:
            insultText = "Do you want a fucking medal?";
            break;
        }

        switch (targetID) {
        case 0:
            insultTarget = "Entremetier"; // Vegetables, starches, eggs, and often soups.
            break;
        case 1:
            insultTarget = "Tournant"; // "Swing cook" (jokeri), a cook that floats between stations to cover for others
            break;
        case 2:
            insultTarget = "Rotisseur"; // The extra: Roasted and braised meats and poultry, plus their pan drippings
            break;
        case 3:
            insultTarget = "Garde Manger"; // Cold dishes, such as salads.
            break;
        }

        insultString = "Chef " + this->name + " insults " + insultTarget + ": \"" + insultText + "\".";
        return insultString;
    } else {
        throw std::runtime_error("Only Chef Gordon Ramsay can insult properly!");
    }
}