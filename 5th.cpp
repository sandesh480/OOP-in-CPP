// Q3. Write a program to demonstrate multilevel inheritance.
//     - Base class: Person (name, age)
//     - Derived class: Student (roll, marks)
//     - Derived from Student: Result (percentage)
//     - Input and display all details.
 #include<iostream>
  using namespace std;
   class person{
    protected:
    string name;
    int age;
    public:
     void inputperson(){
        cout<<"Enter the name :"<<endl;
        getline(cin,name);
        cout<<"Enter the age :"<<endl;
        cin>>age;
     }
       void showp(){
        cout<<"The name of the person is : "<<name<<endl;
        cout<<"The age of the person is : "<<age<<endl;
       }

   };
       class student : public person {
        public:
        int roll;
        int marks;
          void inputstd(){
            cout<<"Enter the rollnumber : "<<endl;
            cin>>roll;
            cout<<"Enter the rollmarks : "<<endl;
            cin>>marks;
          }
             void showstd(){
                cout<<"The roll number is :"<<roll<<endl;
                cout<<"The marks of the student is : "<<marks<<endl;

             }
       };
          class percentage: public student{
            public:
            int percen;
            void input(){
                cout<<"Enter your percentage"<<endl;
                cin>>percen;
            }
              void showper(){
                cout<<"The percentage of that person is :"<<percen<<endl;
              }
             void displayresult(){
               showstd();
             }
          };
             int main(){
                percentage p;
                p.inputperson();
                p.showstd();
                p.input();
                p.showper();
                p.displayresult();
                return 0;

             }