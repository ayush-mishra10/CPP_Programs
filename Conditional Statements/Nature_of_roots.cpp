#include<iostream>
using namespace std;
int main(){
    int a,b,c,d;
    cout<<"Enter the values of a, b and c:"<<endl;
    cin>>a>>b>>c;
    d=(b*b)-(4*a*c);
    if (d>0){
        cout<<"Roots are real and distinct."<<endl;
    } else if (d==0){
        cout<<"Roots are real and equal."<<endl;
    } else {
        cout<<"Roots are imaginary."<<endl;
    }
    return 0;
}