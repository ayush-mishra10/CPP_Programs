#include<iostream>
using namespace std;
int main(){
    int p,r,t,s;
    cout<<"Enter the principle amount: ";
    cin>>p;
    cout<<"Enter the rate of interest: ";
    cin>>r;
    cout<<"Enter the time period: ";
    cin>>t;
    s=(p*r*t)/100;
    cout<<"The simple interest is "<<s<<endl;
    return 0;
}