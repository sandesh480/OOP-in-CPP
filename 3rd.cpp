// Q3. Write a program to show single inheritance.
//     - Base class: Person with name and age
//     - Derived class: Student with roll and marks
//     - Write functions to input and display details of a student.
#include<iostream>
 using namespace std;
  class person{
    protected:
    string name;
    int age;
    public:
    void personinfo(){
     cout<<"Enter your name :"<<endl;
    cin>>name;
    cout<<"Enter your age :"<<endl;
    cin>>age;
    }

  };
    class student : public person{
        public:
        int roll ;
        int marks;
        void std(){
             cout<<"Enter your rollno :"<<endl;
    cin>>roll;
    cout<<"Enter your marks :"<<endl;
    cin>>marks;
        }
        void show(){
            cout<<"Your name is : "<<name<<endl;
            cout<<"Your age is : "<<age<<endl;
            cout<<"Your rollnumber is : "<<roll<<endl;
            cout<<"Your marks is : "<<marks<<endl;
        }

    };
      int main (){
        student s;
        s.personinfo();
        s.std();
        s.show();
        return 0;
      }