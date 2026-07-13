  // Task 2 (Intermediate):
    // Create a class Area with a function area() overloaded to:
    // - Calculate area of a circle (input radius as double)
    // - Calculate area of a rectangle (input length and breadth as int)
    // - Calculate area of a triangle (input base and height as double)
    #include<iostream>
    using namespace std;
    class Area{
        public:
        void area(int x , int y){
               cout<<"area of rectangle is : "<< x * y <<endl;

        }
     void area( double a){
               cout<<"area of circle is : "<< 3.14 * a * a  <<endl;

        }
             void area(double b , double c ){
               cout<<"area of triangle is : "<< 0.5 * b*c <<endl;

        }
    };
     int main (){
        Area k;
        k.area(3,5);
        k.area(3.15);
        k.area(5.5,2.6);
        return 0;
     }