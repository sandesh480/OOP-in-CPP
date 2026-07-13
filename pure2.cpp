// Task 1: Pure Virtual Function & Abstract Class
// 1. Create an abstract class Vehicle with pure virtual function wheels().
// 2. Derive Car and Bike classes and override wheels().
// 3. Use a base class pointer to call wheels() for both derived objects.
// 4. Print the number of wheels for each vehicle.
#include<iostream>
 using namespace std;
  class vehicle{
    public:
    virtual void wheels() = 0;
  };
     class car : public vehicle{
        public:
        void wheels()override{
            cout<<"In the car there are 4 wheels"<<endl;
        }
     };
       class bike : public vehicle{
        public:
        void wheels()override{
            cout<<"In the bike there are 2 wheels"<<endl;
        }
     };
       int main(){
        vehicle *air;
        car c;
        bike b;
        air = &c;
        air->wheels();

        air = &b;
        air->wheels();

        return 0;
       }