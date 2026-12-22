#include <iostream>
using namespace std;

class example {
    int a, b;

public:
    example() {
        a = 0;
        b = 0;
        cout << "\nDefault constructor of base class";
    }

    example(int x, int y) {
        cout << "\nParameterized constructor of base class";
        a = x;
        b = y;
    }

    void display() {
        cout << "\n" << a << " " << b;
    }
};

class sample : public example {
public:
    sample() {
    }

    sample(int x, int y) : example(x, y) {
    }

    void show() {
        display();
    }
};

int main() {
    sample s;
    sample s1(100, 200);
    s1.show();

    return 0;
}