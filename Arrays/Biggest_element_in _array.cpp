#include<iostream>
using namespace std;
int main(){
    int A[7]={4,6,8,9,5,2,7};
    int max=A[0];
    for(int i=0;i<7;i++){
        if(A[i]>max){
            max=A[i];
        }
    }
    cout<<max<<" is the largest element in the Array.";
    return 0;
}