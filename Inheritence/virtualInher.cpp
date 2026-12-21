// to avoid the ambigutity just use viral inheritance to avoid amidutity 
#include <iostream>
using namespace std;

class A {
public:
    int a;
};

class B1 : virtual public A {};

class B2 : virtual public A {};

class C : public B1, public B2 {};

int main() {
    C obj;

    obj.a = 100;

    cout << obj.a << endl;
    cout << sizeof(obj) << endl;

    return 0;
}

// supoose if obj is var so it will the part of obj so if class varia then the size is 