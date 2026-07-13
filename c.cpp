#include<iostream>
using namespace std;
class book{
    private:
    string name;
    int price;
    public:
    book(string n , int b){
        name = n;
        price= b;
    }
    void show(){
        cout<<"The name of book is :"<<name<<"."<<"price is :"<<price<<endl;
    }

};
  int main()
  {
    book b1("bible", 200);
    b1.show();
    return 0;
    

  }