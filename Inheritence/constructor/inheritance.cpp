#include <iostream>
using namespace std;

class Example {
public:
    Example() {
        cout << "Default constructor of base class" << endl;
    }
};

class Sample : public Example {
public:
    Sample() {
        cout << "Default constructor of derived class" << endl;
    }
};

int main() {
    Sample s;
    return 0;
}