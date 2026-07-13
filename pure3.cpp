

// Task 3 (Hard):
// Create an abstract class Employee with a pure virtual function salary().
// Derive Manager and Developer, override salary() to return different values.
// In main, use Employee* pointer to print salary of Manager and Developer dynamically.
#include<iostream>
  using namespace std;
   class employee{
    public:
    virtual int salary() =0;
   };
     class manager: public employee{
        public:
        int income;
        int bonus;
        manager(int s, int b){
            income = s;
            bonus =b;
        }
        int salary()override{
            return income + bonus;
        }
     };
           class developer: public employee{
        public:
        int income;
        int overtime;
        developer(int m, int n){
            income = m;
            overtime =n;
        }
        int salary()override{
            return income + overtime;
        }
     };
        int main()
        {
            employee*paisa;
            manager n(20000, 45000);
            developer d(25000, 45000);
            paisa =&n; 
                cout<<"The salary of manager :"<<paisa->salary()<<endl;
            paisa =&d; 
            cout<<"The salary of developer :"<<paisa->salary()<<endl;

            
             

        }