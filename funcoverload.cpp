 // Create a class SquareRoot with a function root() overloaded to:
    // - Find square root of an integer
    // - Find square root of a double
    #include<iostream>
     using namespace std;
       class squareroot{
        public:
        void show( int x){
            cout<<"Square of integer"<< x * x <<endl;
        }
         void show(double y){
            cout<<"Square of float value"<< y * y <<endl;
         }

       };
        int main(){
            squareroot n;
            n.show(4);
            n.show(5.5);
            return 0;
        }