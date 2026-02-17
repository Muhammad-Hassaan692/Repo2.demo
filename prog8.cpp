#include<iostream>
#include<string>
using namespace std;
class Book{
    private:
       int bookId;
       string bookName;
       float price;
    public:
       void Input(){
        cout<<"Enter id of book : ";
        cin>>bookId;
        cin.ignore();
        cout<<"Enter name of book : ";
        getline(cin,bookName);
        cout<<"Enter price : ";
        cin>>price;
       }   
       void show(){
        cout<<"Book id : "<<bookId<<endl;
        cout<<"Name : "<<bookName<<endl;
        cout<<"Price : "<<price<<endl;
       }
};
class Writer{
    private:
        string WriterName;
        string Address;
        int Num_of_books;
        Book books[5];
    public:
        void Setdata(){
            cout<<"Enter name of writer : ";
            getline(cin,WriterName);
            cin.ignore();
            cout<<"Enter Address : ";
            getline(cin,Address);
            cin.ignore();
            cout<<"Enter number of books written by Writer : ";
            cin>>Num_of_books;
            for(int i=0;i<5;i++){
                books[i].Input();
                cout<<endl;
            }
        }
        void display(){
            cout<<"Name ; "<<WriterName<<endl;
            cout<<"Address : "<<Address<<endl;
            cout<<"Number of books : "<<Num_of_books<<endl;
            for(int i=0;i<5;i++){
                books[i].show();
                cout<<endl;
            }
        } 
};
int main(){
    Writer w;
    w.Setdata();
    w.display();
    return 0;
}