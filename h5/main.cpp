#include <iostream>
#include "classb.h"
#include "classa1.h"
#include "classa2.h"

using namespace std;

int main() {

    //a:n arvo ja muistipaikka
    int a = 5;
    cout << "a:n arvo on: " << a << " ja osoite on: " << &a << endl;
    cout << "\n";
    // Pointteri
    int *pointer = &a;
    cout << "Pointterin osoittama osoite on: " << pointer << endl;
    cout << "Pointterin osoittama arvo on: " << *pointer << endl;

    //Referenssi
    int &refA = a;
    cout<<"Referenssin osoittama osoite: " << &refA << endl;
    cout << "Referenssin osoittama arvo: " << refA << endl;

    // Muuttuja b + pointterin ja referenssin muutos
    int b = 6;
    //&refA = b; --> Ei voi, koska &refA ei ole muutettavissa oleva arvo, ja pelkkä refA = b muuttaisi a:n arvon b:n arvoksi.
    pointer = &b;
    cout << "Pointteri sanoo nyt arvoksi: " << *pointer << " ja osoitteeksi: " << pointer << endl;
    cout << "Tarkistetaan a:n arvo ja osoite: " << a << " , " << &a << endl;
    /* Output: "Pointteri sanoo nyt arvoksi: 6 ja osoitteeksi: 0x79485ff768
    Tarkistetaan a:n arvo ja osoite: 5 , 0x79485ff76c"
    --> Pointterin voi vaihtaa*/

    // Olio argumenttina
    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBInfo("Olion objA1 asettama info");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA1: " << objA1.getBInfo() << endl;

    // Referenssi argumenttina
    ClassB &refB=objB;
    ClassA2 objA2(refB);
    objA2.setBInfo("Olion A2 asettama info");
    cout<<"objB: " << objB.getInfo() << endl;
    cout<<"objA2: " << objA2.getBInfo() << endl;
    cout << endl;


    return 0;
}