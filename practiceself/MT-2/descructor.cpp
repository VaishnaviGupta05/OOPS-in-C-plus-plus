#include<iostream>
using namespace std;
class Student{
    public:
    Student(){
        cout<<"constructor called"<<endl;
    }
    ~Student(){
        cout<<"Destructor called"<<endl;
    }
};
int main(){
    Student s1;
        cout<< "inside the main"<<endl;
}