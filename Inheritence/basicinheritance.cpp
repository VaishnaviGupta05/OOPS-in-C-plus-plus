#include <iostream>
using namespace std;

class A {
public:
    void getdata();
};

void A::getdata() {
    cout << "\n the getdata function of class A" << endl;
}

class B : public A {
public:
    void display();
};

void B::display() {
    cout << "\n the display function of class B/ display method" << endl;
}

int main() {
    B B1;
    B1.display();
    return 0;
}