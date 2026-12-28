#include<iostream>
using namespace std;

class A {
public:
    A() {
        cout << "Constructor A" << endl;
    }

    virtual ~A() = 0;  // Pure virtual destructor
};

// Definition outside the class
A::~A() {
    cout << "Destructor A" << endl;
}

class B : public A {
public:
    B() {
        cout << "Constructor B" << endl;
    }

    ~B() override {
        cout << "Destructor B" << endl;
    }
};

int main() {
    // A a1;  // Error: Abstract class

    A* ptr = new B();

    delete ptr;

    return 0;
}