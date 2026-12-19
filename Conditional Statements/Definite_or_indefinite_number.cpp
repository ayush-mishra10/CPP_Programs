#include<iostream>
using namespace std;
int main(){
    int n,d,a;
    cout<<"Enter the numerator and denominator:"<<endl;
    cin>>n>>d;
    if (d==0){
        cout<<"Number is non defined."<<endl;
    } else {
        cout<<"Number is defined and its value is: "<<float(n/d)<<endl;
    }
    return 0;
}