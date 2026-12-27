#include<iostream>
using namespace std;
class Rectangle{
    int length;
    int breadth;
    public :
    Rectangle(int length = 1 , int breath = 1){
        this -> length = length;
        this -> breadth = breadth;
      }
      int area();
        void display();
           
        };
        int Rectangle :: area(){
            return length * breadth;
        }
        void Rectangle :: display(){
            cout<<"length"<<length<<endl;
            cout<<"breadth"<<breadth<<endl;
            cout<<"area"<<area()<<endl;
                
        }
        int main(){
            Rectangle r1;
            Rectangle r2(5);
            Rectangle r3(10,9);
            r1.display();
            r2.display();
            r3.display();
}
