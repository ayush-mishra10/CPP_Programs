#include<iostream>
using namespace std;
int main(){
    int n,s=0;
    cout<<"Enter the number: ";
    cin>>n;
    for (int i=1;i<n;i++){
        if (n%i==0){
            s+=i;
        }
    }
    if (2*n==s){
        cout<<n<<" is a perfect number";
    } else {
        cout<<n<<" is not a perfect number.";
    }
    return 0;
}