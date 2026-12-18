#include<iostream>
using namespace std;
int main(){
    int a,d,n,t;
    cout<<"Enter the first term: ";
    cin>>a;
    cout<<"Enter the common difference: ";
    cin>>d;
    cout<<"Enter the number of terms: ";
    cin>>n;
    t=a+(n-1)*d;
    cout<<"The nth term of the AP is: "<<t;
    return 0;
}