#include <iostream>
using namespace std;

class Base1 {
    public:
        void dispplay1() {
            cout << " Base1! Display" << endl;
        }
};

class Base2 {
    public:
        void dispplay2() {
            cout << " Base2! Display" << endl;
        }
};

class Derived: public Base1, public Base2 {
    public:
        void dispplay3() {
            cout << " Derived! Display" << endl;
        }
};

int main() {
    Derived d;
    d.dispplay1(); // Inherited from Base1 class
    d.dispplay2(); // Inherited from Base2 class
    d.dispplay3(); // Own method of Derived class

    return 0;
}
// multi level inheritance will be coming in exam { multiple interitance} 
//d.base1::display();