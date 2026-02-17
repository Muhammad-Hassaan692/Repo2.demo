#include<iostream>
#include<string>
using namespace std;
class LocalPhone{
    private:
       char phone_num[30];
    public:
       void set(){
        cout<<"Enter phone number : ";
        cin>>phone_num;
       }   
       void display(){
        cout<<"Phone number : "<<phone_num<<endl;
       }
};
class NatPhone : public LocalPhone{
    private:
       char city_code[30];
    public:
       void input(){
        cout<<"Enter city code : ";
        cin>>city_code;
       }   
       void display(){
        cout<<"City Code : "<<city_code<<endl;
       }   
};
class IntPhone : public NatPhone{
    private:
        char country_code[30];
    public:
        void get(){
        cout<<"Enter country code : ";
        cin>>country_code;
       }   
       void display(){
        cout<<"country code : "<<country_code<<endl;
       }    
};
int main(){
    IntPhone p;
    p.LocalPhone::set();
    p.NatPhone::input();
    p.get();
    p.LocalPhone::display();
    p.NatPhone::display();
    p.display();
    return 0;
}