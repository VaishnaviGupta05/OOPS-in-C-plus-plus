// it must have the virtual class and keyword 
// virtual void fxn() = 0; it is pure virtual fxn 
// pure virt fxn child class me define hoga 
// canot create obj of abstract class 
//virtual fxn usi class me define nhi hoga
// object hamesa child class ka banate h 
// abstrct ka class conot be instantiated but object pointer can be created
#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void start() = 0;  // Pure virtual function
};

class Car : public Vehicle {
public:
    void start() override {
        cout << "Car started";
    }
};

int main() {
    Car obj;
    obj.start();

    return 0;
}