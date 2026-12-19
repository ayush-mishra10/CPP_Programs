#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int total;
    cout<<"Enter the total amount: ";
    cin>>total;
    if (total>=5000){
        cout<<"30% discount"<<endl;
        cout<<"Discount amount is: "<<round(float(30*total/100))<<endl;
        cout<<"Amount to be paid: "<<(total-round(float(30*total/100)))<<endl;
    } else if (total>2000 && total<5000){
        cout<<"20% dicount"<<endl;
        cout<<"Discount amount: "<<round(float(20*total/100))<<endl;
        cout<<"Amount to be paid: "<<(total-round(float(20*total/100)))<<endl;
    } else {
        cout<<"5% discount"<<endl;
        cout<<"Discount amount: "<<round(float(5*total/100))<<endl;
        cout<<"Amount to be paid: "<<(total-round(float(5*total/100)))<<endl;
    }
    return 0;
}