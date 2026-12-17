#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int a,b,c,r1,r2;
    cout<<"Enter the values of a, b and c: "<<endl;
    cin>>a>>b>>c;
    if (b*b-4*a*c<0){
        cout<<"Roots are imaginary"<<endl;
        return 0;
    }else if (b*b-4*a*c==0){
        cout<<"Roots are real and equal"<<endl;
        r1=r2=-b/(2*a);
        cout<<"Roots of the quadratic equation are "<<r1<<" and "<<r2<<endl;
        return 0;
    } else{
        cout<<"Roots are real and distinct"<<endl;
        r1=(-b+sqrt(b*b-4*a*c))/(2*a);
        r2=(-b-sqrt(b*b-4*a*c))/(2*a);
    }
    cout<<"Roots of the quadratic equation are"<<r1<<" and "<<r2<<endl;
    return 0;
}