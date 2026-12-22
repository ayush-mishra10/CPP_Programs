#include<iostream>
using namespace std;
int main(){
    int n,sum=0;
    cout<<"Enter the number of elements: ";
    cin>>n;

    int A[n];
    cout<<"Enter the elements: "<<endl;
    for (int i=0;i<n;i++){
        cin>>A[i];
        sum+=A[i];
    }
    cout<<sum/n<<" is the average of the elements of the array";
    return 0;
}