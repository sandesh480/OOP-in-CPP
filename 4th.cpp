// Q1. Write a program using friend function to add the private data 
//     members of two different classes and display the result.
#include<iostream>
 using namespace std;
  class B;
  class A {
    private:
    int numA;
    public:
     void setA() {
      
        cout<<"Enter the value of A :"<<endl;
        cin>>numA;
     }
     friend int addnumbers(A &a, B &b);

  };
   class B{
      private:
    int numB;
    public:
     void setB(){
      
        cout<<"Enter the value of B :"<<endl;
        cin>>numB;
     }
     friend int addnumbers(A &a, B &b);

   };
      int addnumbers(A &a, B &b){
         return a.numA+b.numB;
      }
      int main(){
         A m;
         B n;
         m.setA();
         n.setB();
        
         cout<<"The sum of number is"<< addnumbers(m,n)<<endl;
         return 0;
         
      }