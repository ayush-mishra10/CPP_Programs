#include<iostream>
using namespace std;
int main(){
    int A[7]={4,8,6,9,2,7};
    int sum=0;
    for (int i=0;i<7;i++){
        sum+=A[i];
    }
    cout<<sum<<" is the sum of all the elements of the array";
    return 0;
}