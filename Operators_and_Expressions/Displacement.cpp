#include<iostream>
using namespace std;
int main(){
    float s,u,v,a;
    cout<<"Enter the initial velocity: ";
    cin>>u;
    cout<<"Enter the final velocity: ";
    cin>>v;
    cout<<"Enter the acceleration: ";
    cin>>a;
    s=(v*v-u*u)/(2*a);
    cout<<"The displacement is: "<<s;
    return 0;
}