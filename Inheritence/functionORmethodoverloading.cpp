#include <iostream>
using namespace std;

class Father {
public:
    virtual void vehicle() {
        cout << "Father has a Scooter" << endl;
    }
};

class Son : public Father {
public:
    void vehicle() override {
        cout << "Son has a Bike" << endl;
    }
};

int main() {
    Father f;
    Son s;

    f.vehicle();
    s.vehicle();

    s.Father::vehicle();

    return 0;
}