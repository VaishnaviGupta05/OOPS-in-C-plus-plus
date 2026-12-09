#include <iostream>
using namespace std;
class Person{
    private:
    void showPerson(){
        cout<<" I am a person"<<endl;
    }
    public:
    void display(){
        cout<<"diaplay method of person class"<<endl;
    }
};
class Student: private Person{
    public:
    void displayStudent(){
        display();
        cout<<"display method of student class"<<endl;
    }
};

int main(){
    Student student;
    student.displayStudent();
    return 0;
}