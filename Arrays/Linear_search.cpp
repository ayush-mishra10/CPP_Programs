#include<iostream>
using namespace std;
int main(){
    int A[10]={6,11,25,8,15,7,12,20,9,14};
    int key,index=0;
    cout<<"Enter the key: ";
    cin>>key;
    for(int i=0;i<10;i++){
        if(key==A[i]){
            index=i;
        }
    }
    if (index>0){
        cout<<"Found at "<<index;
    } else {
        cout<<"Not found";
    }
    return 0;
}