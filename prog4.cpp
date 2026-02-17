#include<iostream>
using namespace std;
int main(){
    int num,n,r,sum;
    sum=0;
    cout<<"Enter an integer : ";
    cin>>num;d
    n=num;
    while(n!=0){
        r=n%10;
        sum=sum+(r*r*r);
        n=n/10;
    }
    if(sum==num)
    cout<<num<<" is an Armstrong number."<<endl;
    else
    cout<<num<<" is not an Armstrong number."<<endl;
    return 0;
}