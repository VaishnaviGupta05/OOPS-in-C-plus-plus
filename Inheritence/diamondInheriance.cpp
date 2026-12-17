#include <iostream>
using namespace std;

class A {
public:
    int a;
};

class B1 : public A {};
class B2 : public A {};

class C : public B1, public B2 {};

int main() {
    C obj;

    obj.a = 100;  // ERROR: ambiguous
 // because there is 2 a assign 
 // because of 
    return 0;
}