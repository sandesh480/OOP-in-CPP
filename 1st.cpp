// Q1. Write a program to demonstrate the use of a copy constructor
//     Create a class Book with data members: title and price.
//     - Create one object with values
//     - Then create another object using the copy constructor
//     - Display both objects.
#include<iostream>
 using namespace  std;
  class book{
     private:
     string title;
     int price;
     public:
     book( string t, int p){
        title = t;
        price = p;
     }
        book( const book & a){
            title = a.title;
            price = a.price;
        }
        void show(){
            cout<<"Title of the book :"<<title<<endl;
            cout<<"price  of the book :"<<price<<endl;
        }
  };
     int main(){
        book b("The atomic habits", 400);
        book b1 = b;
      b.show();
      b1.show();
        return 0;
     }