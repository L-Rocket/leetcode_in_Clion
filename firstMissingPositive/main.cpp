#include <iostream>
#include <vector>
#include "Polynomial.h"




int main() {
    Polynomial<int> p{};
    p.addTerm(3,3);
    p.addTerm(2,2);
    Polynomial<int> p2{};
    p2.addTerm(2,2);
    Polynomial<int> p3{};
    p3 = p2 + p;
    return 0;
}