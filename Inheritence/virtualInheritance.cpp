#include <iostream>
using namespace std;

class A {
public:
    int a;
};

class B1 : public A {
public:
    int b1;
};

class B2 : public A {
public:
    int b2;
};

class C : public B1, public B2 {
public:
    int c;
};

int main() {
    A a;
    B1 b1;
    B2 b2;
    C c;

    cout << "Size of A: " << sizeof(a) << endl;
    cout << "Size of B1: " << sizeof(b1) << endl;
    cout << "Size of B2: " << sizeof(b2) << endl;
    cout << "Size of C: " << sizeof(c) << endl;

    return 0;
}