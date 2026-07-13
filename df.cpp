#include<iostream>
using namespace std;

// Base class Book
class Book {
private:
    string name;
    int price;
public:
    // Default constructor
    Book() {
        name = "Unknown";
        price = 0;
        cout << "Book created (default constructor)" << endl;
    }

    // Parameterized constructor
    Book(string n, int p) {
        name = n;
        price = p;
        cout << "Book created (parameterized constructor)" << endl;
    }

    // Destructor
    ~Book() {
        cout << "Book destroyed: " << name << endl;
    }

    // Function overloading
    void setData(string n, int p) {
        name = n;
        price = p;
    }

    void setData(int p) {
        price = p;
        name = "Unknown";
    }

    // Virtual function for polymorphism
    virtual void display() {
        cout << "Book Name: " << name << ", Price: " << price << endl;
    }
};

// Derived class TextBook
class TextBook : public Book {
private:
    string subject;
public:
    void setSubject(string s) {
        subject = s;
    }

    void display() override { // overriding
        Book::display();      // call base class display
        cout << "Subject: " << subject << endl;
    }
};

int main() {
    // Demonstrate constructors
    Book b1("C++ Basics", 500); // parameterized
    Book b2;                     // default

    // Demonstrate function overloading
    b2.setData("Python Basics", 400);
    b1.setData(600);             // only price, name = Unknown

    // Display books
    b1.display();
    b2.display();

    // Demonstrate inheritance + polymorphism
    TextBook t1;
    t1.setData("OOP Concepts", 700);
    t1.setSubject("Computer Science");

    Book *ptr;
    ptr = &t1;   // base class pointer to derived object
    ptr->display(); // runtime polymorphism

    return 0;
}
