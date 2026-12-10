#include <iostream>
using namespace std;
class Person
{
    private:
       void showPrivatePerson()
       {
           cout<<"show() in Private section Person class"<<endl;
       }

    protected:
        void showProtectedPerson()
        {
            cout<<"show() in Protected section Person class"<<endl;
        }

    public:
        void showPublicPerson()
        {
            cout<<"show() in Public section Person class"<<endl;
        }
};

class Student: protected Person
{   
    private:
           void showPrivateStudent()
       {
           cout<<"show() in Private section Student class"<<endl;
       }

    protected:
        void showProtectedStudent()
        {
            cout<<"show() in Protected section Student class"<<endl;
             showProtectedPerson();
        }

    public:
        void showPublicStudent()
        {
            cout<<"show() in Public section Student class"<<endl;
            showPrivateStudent();
            showProtectedStudent();
            showPublicPerson();
    
        }
};
int main()
{
    Student S1;
    S1.showPublicStudent(); 
}