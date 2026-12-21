#include<iostream>
using namespace std;
int main(){
    int n,s=0;
    cout<<"Enter the number: ";
    cin>>n;
    for(int i=1;i<n;i++){
        if(n%i==0){
            s+=i;
        }
    }
    cout<<"The sum of factors is "<<s;
    return 0;
}