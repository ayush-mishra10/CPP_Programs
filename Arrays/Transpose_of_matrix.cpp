#include<iostream>
using namespace std;
int main(){
    int n,m,i,j;
    cout<<"Enter the order of the matrix: "<<endl;
    cin>>n>>m;

    int A[n][m];
    cout<<"Enter the elements of the matrix:"<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>A[i][j];
        }
    }

    cout<<"Transpose of the matrix is: "<<endl;
      for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<A[j][i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}