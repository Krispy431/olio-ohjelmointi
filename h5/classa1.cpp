#include "classa1.h"

ClassA1::ClassA1(ClassB value):objectB(value) {

}

string ClassA1::getBInfo() {
    return objectB.getInfo();
}

void ClassA1::setBInfo(string value) {
    objectB.setInfo(value);
}