#include <iostream>
using namespace std;

class A {
public:
    virtual void show() {
        cout << "Class A" << endl;
    }
};
class B : virtual public A {
public:
    void show() override {
        cout << "Class B" << endl;
    }
};
class C : virtual public A {
public:
    void show() override {
        cout << "Class C" << endl;
    }
};
class D : public B, public C {
public:
    void show() override {
        cout << "Class D" << endl;
    }
};
int main() {
    D obj;
    A *ptr;        // Base class pointer
    ptr = &obj;    // Points to derived class object
    ptr->show();
    return 0;
}