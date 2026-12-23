

#include <iostream>
using namespace std;

class A {
public:
    virtual void display() = 0;
};

class B : public A {
public:
    void display();  // Declaration
};

// Definition outside class B
void B::display() {
    cout << "Hello";
}

int main() {
    B obj;
    obj.display();
    return 0;
}