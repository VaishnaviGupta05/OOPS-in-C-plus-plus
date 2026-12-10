#include<iostream>
using namespace std;

class Base{
    int a;
    public:
    int b;
    void get_ab();
    int get_a();
    void show();
};

void Base::get_ab(){
    cout << "Enter a and b: ";
    cin >> a >> b;
}

int Base::get_a(){
    return a;
}

void Base::show(){
    cout << "a = " << a << ", b = " << b << endl;
}

class Derived : public Base{
    private:
    int c;
    public:
    void mul();
    void display();
};

void Derived::mul(){
    c = get_a() * b;
}

void Derived::display(){
    cout << "Product is: " << c << endl;
}

int main(){
    Derived d;
    d.get_ab();
    cout<<"The value of a is: "<<d.get_a()<<endl;
    d.mul();
    d.display();
}