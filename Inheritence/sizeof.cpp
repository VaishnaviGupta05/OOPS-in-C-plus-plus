//Static variables are shared by all objects.

//They do not occupy memory inside each object.

//An otherwise empty class object occupies at least 1 byte.

//Exam point: Even if a class has 10 static int variables, sizeof(object) will still be 1 byte, assuming no other data members, bases, or virtual functions.

#include <iostream>
using namespace std;

class A {
public:
    static int a;
    static int b;
};

int A::a = 10;
int A::b = 20;

int main() {
    A obj;

    std::cout << sizeof(obj) << endl;
    cout << sizeof(A) << endl;

    return 0;
}

// sizeof(object) = 1 byte.