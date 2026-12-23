#include <iostream>
using namespace std;

class A {
public:
    virtual void display() = 0;

    void show() {
        cout << "Show function in class A" << endl;
    }
};

class B : public A {
public:
    void display() override {
        cout << "Display function in derived class B" << endl;
    }
};

int main() {
    B b1;

    b1.display();
    b1.show();

    return 0;
}