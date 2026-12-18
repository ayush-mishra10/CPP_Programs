#include<iostream>
using namespace std;
int main(){
    int a=2,b=3,c=5;
    int remainder=100;
    remainder%=a;
    remainder%=b;
    remainder%=c;
    cout<<"Remainder: "<<remainder;
    return 0;
}
