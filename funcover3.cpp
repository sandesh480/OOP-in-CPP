 // Task 3 (Hard):
    // Create a class Converter with a function convert() overloaded to:
    // - Convert Celsius to Fahrenheit
    // - Convert Kilometers to Miles
    // - Convert Hours to Minutes
    // - Convert given string to uppercase
    #include<iostream>
     using namespace std;
     class converter{
        public:
      void convert(double a){
        cout<<"Celsius to Fahrenheit : "<<(a * 9/5) + 32<<endl;
      }
       void convert( double b){
        cout<<"Kilometers to Miles : "<< b * 0.621371<<endl;
       }
        void convert( double c){
        cout<<"Hours to Minutes : "<< c*60<<endl;
       }
     
     
     };