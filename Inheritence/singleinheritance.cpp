#include <iostream>
using namespace std;

class Person {
private:
    void showprivatePerson() {
        cout << "show() in private section person class" << endl;
    }

protected:
    void showprotectedPerson() {
        cout << "show() in protected section person class" << endl;
    }

public:
    void showpublicPerson() {
        cout << "show() in public section person class" << endl;
    }
};

class Student : public Person {
private:
    void showprivateStudent() {
        cout << "show() in private section student class" << endl;
    }

protected:
    void showprotectedStudent() {
        cout << "show() in protected section student class" << endl;
    }

public:
    void showpublicStudent() {
        cout << "show() in public section student class" << endl;
        showprotectedStudent();
        showprivateStudent();
        showprotectedPerson();
        showpublicPerson();
    }
};

class PrivateStudent : private Person {
private:
    void showprivateStudent() {
        cout << "show() in private section student class" << endl;
    }

protected:
    void showprotectedStudent() {
        cout << "show() in protected section student class" << endl;
    }

public:
    void showpublicStudent() {
        cout << "show() in public section student class" << endl;
        showprotectedStudent();
        showprivateStudent();
        showprotectedPerson();
        showpublicPerson();
    }
};

int main() {
    Student student;
    student.showpublicStudent();
    return 0;
}
