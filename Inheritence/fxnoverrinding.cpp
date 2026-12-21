#include <iostream>
using namespace std;

class A {
public:
    virtual void f1() {
        cout << "The function 1 from class A" << endl;
    }

    virtual void f2(int x) {
        cout << "The function 2 from class A" << endl;
        cout << "Value: " << x << endl;
    }
};

class B : public A {
public:
    void f1() override {
        cout << "The function 1 from class B" << endl;  // method overriding
    }

    void f2(int x) override {
        cout << "The function 2 from class B" << endl;  // mehood hiding 
        cout << "Value: " << x << endl;
    }
};

int main() {
    B obj;

    obj.f1();
    obj.f2(10);

    return 0;
}