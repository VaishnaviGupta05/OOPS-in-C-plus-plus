#include <iostream>
using namespace std;

class A {
public:
    A(int x) {
        cout << "Constructor of A: " << x << endl;
    }
};

class B : public A {
public:
    B() : A(10) {  // Correction
    }

    void display() {
        cout << "Class B";
    }
};

int main() {
    B obj;
    obj.display();
    return 0;
}