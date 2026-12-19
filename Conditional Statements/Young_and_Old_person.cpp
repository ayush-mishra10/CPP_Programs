#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"Enter the age of the person: ";
    cin>>age;
    if (age<=50 && age>=12){
        cout<<"The person is young.";
    } else {
        cout<<"The person is old.";
    }
    return 0;
}