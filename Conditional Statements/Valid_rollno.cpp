#include<iostream>
using namespace std;
int main(){
    int rollno;
    cout<<"Enter the roll number: ";
    cin>>rollno;
    if (rollno<1){
        cout<<"Invalid roll number."<<endl;
    } else {
        cout<<"Valid roll number."<<endl;
    }
    return 0;
}