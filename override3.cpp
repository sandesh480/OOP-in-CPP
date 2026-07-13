// Task: Compare virtual and non-virtual functions
// 1. Create a base class Vehicle with two functions: show() and virtual showVirtual().
// 2. Derive Car and Bike classes that override both functions.
// 3. In main():
//    - Create a Vehicle* pointer.
//    - Point it to Car and Bike objects.
//    - Call both show() and showVirtual().
// 4. Observe difference: 
//    - Non-virtual = always calls Vehicle's show().
//    - Virtual = calls Car/Bike's showVirtual().
#include<iostream>
 using namespace std;
 class vehicle{
    public:
    void show(){
        cout<<"This is the vehicle in non virtual function"<<endl;
    }
virtual void showvirtual(){
    cout<<"This is the vehicle in virtual function"<<endl;
}
 };
    class car : public vehicle{
        public:
        void showvirtual() override{
                cout<<"This is the car"<<endl;
        }
    };
     class bike : public vehicle{
        public:
        void showvirtual() override{
                cout<<"This is the bike"<<endl;
        }
    };
       int main(){
        vehicle* v;
        car c;
        bike b;
        v = &c;
        v->show();
        v = &b;
v->show();
v->showvirtual();
v->showvirtual();
        
        return 0;
       }