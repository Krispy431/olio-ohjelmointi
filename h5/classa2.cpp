#include "classa2.h"

ClassA2::ClassA2(ClassB &value):refB(value) {
}

string ClassA2::getBInfo() {
    return refB.getInfo();
}

void ClassA2::setBInfo(string value) {
    refB.setInfo(value);
}