#include <iostream>
using namespace std;

class example {
    int a, b;

public:
    example() {
        cout << "\nDefault constructor of base class";
    }

    example(int x, int y) {
        cout << "\nParameterized constructor of base class";
        a = y;
        b = y;
    }

    void display() {
        cout << a << " " << b << endl;
    }
};

int main() {
    example e1;
    example e2(100,200);
    e2.display();
    return 0;
}