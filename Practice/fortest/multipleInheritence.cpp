#include <iostream>
using namespace std;

class Father {
public:
    void show() {
        cout << "father" << endl;
    }
};

class Mother {
public:
    void show() {
        cout << "mother" << endl;
    }
};

class Child : public Father, public Mother {
public:
    void show() {
        cout << "child" << endl;
    }
};

int main() {
    Child obj;
    obj.Father::show();
    obj.Mother::show();
    obj.show();
    return 0;
}