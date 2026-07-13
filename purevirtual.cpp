// Task 1 (Easy):
// Create an abstract class Shape with a pure virtual function area().
// Derive classes Rectangle and Circle.
// Override area() in both classes to calculate area.
// In main, use a Shape* pointer to call area() of Rectangle and Circle.
#include<iostream>
using namespace std;
class shape{
   public:
   virtual void area()= 0;
};
   class rectangel : public shape{
    public:
    void area()override{
        
    }


   };