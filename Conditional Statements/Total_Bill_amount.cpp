#include<iostream>
using namespace std;
int main(){
    int billAmount,discountAmount;
    cout<<"Enter the bill amount: ";
    cin>>billAmount;
    if (billAmount<100){
        cout<<"No discount applicable."<<endl;
        cout<<"Amount to be paid: "<<billAmount<<endl;
    } else if (billAmount<500 && billAmount>=100){
        cout<<"10% dicount applicable"<<endl;
        discountAmount=10*billAmount/100;
        cout<<"Amount to be paid: "<<(billAmount-discountAmount)<<endl;
    } else {
        cout<<"20% discount applicable"<<endl;
        discountAmount=20*billAmount/100;
        cout<<"Amount to be paid: "<<billAmount-discountAmount<<endl;
    }
    return 0;
}