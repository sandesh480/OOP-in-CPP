#include <iostream>
using namespace std;

class Animal {  // Abstract class
public:
    virtual void sound() = 0;  // pure virtual function
    void sleep() {
        cout << "Animal is sleeping" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() override {  // must override
        cout << "Dog says: Woof Woof" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() override {  // must override
        cout << "Cat says: Meow" << endl;
    }
};

int main() {
    // Animal a; // ❌ Error: cannot instantiate abstract class
    Animal* ptr;

    Dog d;
    Cat c;

    ptr = &d;
    ptr->sound();  // Dog's sound

    ptr = &c;
    ptr->sound();  // Cat's sound

    return 0;
}


