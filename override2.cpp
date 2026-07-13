// Task: Understand virtual vs non-virtual with ptr->show()

// 1. Create a base class Animal with a function show().
// 2. Make one version of show() without 'virtual'.
// 3. Make another version of show() with 'virtual'.
// 4. Create two derived classes: Dog and Cat, both override show().
// 5. In main():
//    - Declare Animal* ptr.
//    - Point it to Dog and Cat objects separately.
//    - Call ptr->show() and observe the output.
// 6. Compare results between non-virtual and virtual versions.
#include<iostream>
using namespace std;
class animal{
    public:
     virtual void show(){
        cout<<"this is animal" <<endl;
    }
};
   class dog : public animal {
    public:
    void show() override{
        cout<<"this is dog"<<endl;
    }
   };
   class cat : public animal {
    public:
    void show() override {
        cout<<"this is cat"<<endl;
    }
   };
  int main(){
    animal*a;
    dog d;
    cat c;
    a = &d;
    a->show();
    a= &c;
     a->show();
     return 0;


  }