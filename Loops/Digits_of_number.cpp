#include<iostream>
using namespace std;
int main(){
    int n,r=0;
    cout<<"Enter the number: ";
    cin>>n;
    cout<<"The dgits of "<<n<<" are:"<<endl;
    while(n>0){
        r=n%10;
        n=n/10;
        cout<<r<<endl;
    }
    return 0;
}