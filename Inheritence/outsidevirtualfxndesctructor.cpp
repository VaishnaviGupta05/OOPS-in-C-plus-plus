#include<iostream>
using namespace std;

class A {
public:
    A() {
        cout << "Constructor A" << endl;
    }

    virtual ~A();  // Virtual destructor declaration
};

// Destructor defined outside class
A::~A() {
    cout << "Destructor A" << endl;
}

class B : public A {
public:
    B() {
        cout << "Constructor B" << endl;
    }

    ~B();  // Automatically virtual
};

// Destructor defined outside class
B::~B() {
    cout << "Destructor B" << endl;
}

int main() {
    A* ptr = new B();

    delete ptr;

    return 0;
}