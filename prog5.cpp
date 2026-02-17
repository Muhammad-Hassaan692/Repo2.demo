#include<iostream>
#include<string>
using namespace std;
class Employee{
    private:
       int empId;
       int scale;
    public:
       void set(){
        cout<<"Enter employee id : ";
        cin>>empId;
        cout<<"Enter Scale : ";
        cin>>scale;
       }   
       void show(){
        cout<<"Employee id : "<<empId<<endl;
        cout<<"Employee's scale : "<<scale<<endl;
       }
};
class Manager : public Employee{
    private:
        int mngId;
        string dept;
    public:
        void set(){
            Employee::set();
            cout<<"Enter Manager id : ";
            cin>>mngId;
            cin.ignore();
            cout<<"Enter department : ";
            getline(cin,dept);
        }    
        void show(){
            Employee::show();
            cout<<"Manager id : "<<mngId<<endl;
            cout<<"Department : "<<dept<<endl;
        }
};
int main(){
    Manager m;
    m.set();
    m.show();
    return 0;
}