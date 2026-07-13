#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() {
        cout << "Drawing Shape" << endl;
    }
};

class Circle : public Shape {
public:
    void draw() override {
        cout << "Drawing Circle" << endl;
    }
};

class Rectangle : public Shape {
public:
    void draw() override {
        cout << "Drawing Rectangle" << endl;
    }
};

int main() {
    // Create base class pointer
    Shape* ptr1;
    Circle c;
    Rectangle r;

    ptr1 = &c;
    ptr1->draw();  // should call Circle's draw

    ptr1 = &r;
    ptr1->draw();  // should call Rectangle's draw

    return 0;
}
