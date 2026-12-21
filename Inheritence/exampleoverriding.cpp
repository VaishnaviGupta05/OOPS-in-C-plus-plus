#include <iostream>
using namespace std;
class A {
public:
    void f1() {
        cout << "Function 1 from A" << endl;
    }
};
class B : public A {
public:
    void f2(int x) {
        cout << "Function 2 from B" << endl;
        cout << "Value: " << x << endl;
    }
};
int main() {
    B obj;
    obj.f1();
    obj.f2(4);
    obj.f2();
    return 0;
}
