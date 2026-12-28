#include<iostream>
using namespace std;
class Base{
    public:
    Base(){
        cout<<"Base class"<<endl;
    }
~Base(){
    cout<<"destory base"<<endl;
}
};
class Derived : public Base{
    public:
    Derived(){
        cout<<"derived class"<<endl;
    }
    ~Derived(){
        cout<<"destoryed derived"<<endl;
    }
};
int main(){
    Derived obj;
    return 0;
}
