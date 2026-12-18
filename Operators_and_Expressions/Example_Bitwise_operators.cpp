#include<iostream>
using namespace std;
int main(){
    int a=11,b=7,c=0;
    c=a&b;
    cout<<"c= "<<c<<endl;

    int d=11,e=7,f=0;
    f=d|e;
    cout<<"f= "<<f<<endl;

    int g=11,h=7,i=0;
    i=g^h;
    cout<<"i= "<<i<<endl;

    int j=11,k=0;
    k=~j;   
    cout<<"k= "<<k<<endl;

    char l=100,m=0;
    m=l>>1;
    cout<<"m= "<<(int)m<<endl;

    char n=10,p=0;
    p=n<<1;
    cout<<"p= "<<(int)p<<endl;

    return 0;
}