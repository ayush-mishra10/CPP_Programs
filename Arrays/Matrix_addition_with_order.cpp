// To add two matrices with given order 

#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter the order of the matrices: "<<endl;
    cin>>m>>n;

    int A[m][n],B[m][n],C[m][n];
    cout<<"Enter the elements of A: "<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>A[i][j];
        }
    }

    cout<<"Enter the elements for B:"<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>B[i][j];

            C[i][j]=A[i][j]+B[i][j];
        }
    }
    
    cout<<"The sum is: "<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<C[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}