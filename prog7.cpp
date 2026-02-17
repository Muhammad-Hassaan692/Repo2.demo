#include<iostream>
#include<string>
using namespace std;
class Teacher{
    private:
        string name;
        string address;
        int age;
    public:    
    void set(){
        cout<<"Enter Name of teacher : ";
        getline(cin,name);
        cin.ignore();
        cout<<"Enter Address : ";
        getline(cin,address);
        cout<<"Enter age : ";
        cin>>age;
    }    
    void display(){
        cout<<"Name : "<<name<<endl;
        cout<<"Address : "<<address<<endl;
        cout<<"Age : "<<age<<endl;
    }
};
class Writer{
    private:
       string name;
       string address;
       int num_of_books;
    public:
       void get(){
        cout<<"Enter Name of writer : ";
        getline(cin,name);
        cin.ignore();
        cout<<"Enter address of writer : ";
        getline(cin,address);
        cout<<"Enter number of book written by writer : ";
        cin>>num_of_books;
       }   
       void show(){
        cout<<"Name : "<<name<<endl;
        cout<<"Address : "<<address<<endl;
        cout<<"Number of books : "<<endl;
       }
};
class Scholar : public Teacher,public Writer{
      public:
         void setdata(){
            Teacher::set();
            Writer::get();
         }
         void displaydata(){
            Teacher::display();
            Writer::show();
         }
};
int main(){
      Scholar s1;
      s1.setdata();
      s1.displaydata();
      return 0;
}