#include <iostream>
using namespace std;

class A {
public:
    virtual void display() = 0;
};

class B : public A {
public:
    void display() override {
        cout << "Hello";
    }
};

int main() {
    // A obj;  // ❌ Error: Abstract class

    A *ptr;    // ✅ Allowed
    B obj;     // ✅ Allowed

    ptr = &obj;
    ptr->display();

    return 0;
}