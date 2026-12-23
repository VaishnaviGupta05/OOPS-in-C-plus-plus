#include <iostream>
using namespace std;

class Shape {
protected:
    int height, width;

public:
    virtual void area() = 0;  // Pure virtual function area 

    void getdim(int x, int y) {
        height = x;
        width = y;
    }
};

class Rectangle : public Shape {
public:
    void area() override {
        cout << "Area of Rectangle: "
             << height * width << endl;
    }
};

class Triangle : public Shape {
public:
    void area() override {
        cout << "Area of Triangle: "
             << 0.5 * height * width << endl;
    }
};

int main() {
    Rectangle r;
    Triangle t;

    r.getdim(10, 20);
    t.getdim(10, 20);

    r.area();
    t.area();

    return 0;
}