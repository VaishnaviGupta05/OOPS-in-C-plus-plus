#include<iostream>
using namespace std;
class A {
public:
    void f1() {
        cout << "Function 1 from A";
    }
};

class B : public A {
public:
    void f2(int x) {
        cout << "Function 2 from B";
    }
};

int main() {
    B obj;
    obj.f1();
}