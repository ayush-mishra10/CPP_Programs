#include<iostream>
#include<cmath>
using namespace std;
int main(){
    float x1,x2,y1,y2,d;
    cout<<"Enter the coordinates of two points: "<<endl;
    cin>>x1>>x2>>y1>>y2;
    d=sqrt((x2-x1)*(x2-x1)-(y2-y1)*(y2-y2));
    cout<<"Distance between two points is "<<d<<endl;
    return 0;
}