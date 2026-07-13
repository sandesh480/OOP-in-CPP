// Q2. Create two classes A and B, each with one private integer.
//     - Use a friend function to add the two numbers from objects of A and B
//     - Display the result.
#include<iostream>
 using namespace std;
  class B;
  class A {
    private:
    int numA;
    public:
    void setA(int x){
        numA = x;
    }
    friend int addnumbers( A & a , B &b);
  };
     class B{
        private:
        int numB;
        public:
        void setB(int y){
            numB = y;

        }
         friend int addnumbers( A & a , B &b);
     };
int addnumbers( A & a , B &b){
    return a.numA+b.numB;
}
 int main (){
    A l;
    B m;
    l.setA(20);
    m.setB(20);
    cout<<"sum of the two integer is "<<addnumbers(l,m)<<endl;
    

    return 0;
 }