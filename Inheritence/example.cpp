#include<iostream>
using namespace std;
class Person{
public:
    void showpublicPerson(){
        cout<<"show() in public section person class"<<endl;
    }
};

class Student: public Person{
    private:
    void showprivateStudent(){
        cout<<"show() in private section student class"<<endl;
    }
    protected:
    void showprotectedStudent(){
        cout<<"show() in protected section student class"<<endl;
    }
    public:
    void showpublicStudent(){
        cout<<"show() in public section student class"<<endl;
    }   
};
int main(){
    Student student;
    student.showpublicStudent();
    student.showpublicPerson();
    return 0;
}