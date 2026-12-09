#include<iostream>
using namespace std;
class Student{
    int rollno;
    string name;
    double marks;
    public:
    student() : student( 0, "unknown", 0.0){
 cout<<"Default constructor called"<<endl;
    }
    student(int r) : student(r, "unknown", 0.0){
 cout<<"Parameterized constructor with rollno called"<<endl;
    }
    student(int r, string n, double m){
 cout<<"Parameterized constructor with all parameters called"<<endl;
    }
void display(){
    cout<<"Roll No: "<<rollno<<endl;
    cout<<"Name: "<<name<<endl; 
    cout<<"Marks: "<<marks<<endl;
    }
};
int main (){
    Student s1;
    s1.display();


}

