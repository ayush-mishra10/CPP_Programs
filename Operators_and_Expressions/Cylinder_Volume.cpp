#include<iostream>
using namespace std;
int main(){
    float r,h,v;
    cout<<"Enter the radius and height: "<<endl;
    cin>>r>>h;
    v=3.14*r*r*h;
    cout<<"The volume of the cylinder is "<<v<<endl;
    return 0;
}