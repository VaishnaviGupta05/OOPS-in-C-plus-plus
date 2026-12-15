#include<iostream>
using namespace std;
class Grand{
    public:
    void granddisplay(){
        cout<<"This is Grand class"<<endl;
    }
};
class Father : private Grand{
    public:
    void fatherdisplay(){
        cout<<"This is Father class"<<endl;
    }
};
class Son : public Father{
    public:
    void sondisplay(){
        cout<<"This is Son class"<<endl;
    }
};
int main(){
    Son s;
    s.fatherdisplay();
    s.sondisplay();
}