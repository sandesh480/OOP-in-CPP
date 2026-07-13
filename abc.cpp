#include<iostream>
using namespace std;

// Task 2: Runtime Polymorphism with Base Pointer
// 1. Create a base class Animal with a virtual function sound().
// 2. Derive two classes: Dog and Cat, override sound() in both.
// 3. Use a base class pointer to call sound() for Dog and Cat objects.
// 4. Print the sound each animal makes.
class animal{
    public:
    virtual void sound(){
        cout<<"Animal created sound"<<endl;
    }
};
   class dog : public animal{
    public:
    void sound()override{
        cout<<"The dog is barking"<<endl;
    }
   };
     class cat : public animal{
    public:
    void sound()override{
        cout<<"The cat is doing  meow meow"<<endl;
    }
   };
     int main(){
        animal *brut;
        dog d;
        cat c ;
        brut =&d;
         brut->sound();
        brut =&c;
         brut->sound();
       

        return 0;
     }