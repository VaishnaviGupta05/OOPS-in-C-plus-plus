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
class Derived : private Base{
    private:
    int c;
    public:
    void mul();
    void display();
};
void Base::get_ab(){ 
   a = 5;
    b = 10;

}
void Base::show(){
    cout<<"a= "<<a<<endl;
}
int Base::get_a(){
    return a;
}
void Derived::mul(){
    get_ab();
    c = b * get_a();
}
void Derived::display(){
    show();
    cout<<"Product is: "<<c<<endl;
}
int main(){
    Derived d;
    d.mul();
    d.display();
}