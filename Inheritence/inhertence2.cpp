#include <iostream>
using namespace std;

class Person {
public:
    void showpublicPerson() {
        cout << "show() in public section person class" << endl;
    }

protected:
    void showprotectedPerson() {
        cout << "show() in protected section person class" << endl;
    }

private:
    void showprivatePerson() {
        cout << "show() in private section person class" << endl;
    }
};

class Student : public Person {
public:
    void showpublicStudent() {
        cout << "show() in public section student class" << endl;
    }

    void showInheritedProtected() {
        showprotectedPerson();
    }

protected:
    void showprotectedStudent() {
        cout << "show() in protected section student class" << endl;
    }

private:
    void showprivateStudent() {
        cout << "show() in private section student class" << endl;
    }
};

int main() {
    Student student;
    student.showpublicStudent();
    student.showpublicPerson();
    student.showInheritedProtected();
    return 0;
}
