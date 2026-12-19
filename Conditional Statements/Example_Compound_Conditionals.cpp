#include<iostream>
using namespace std;
int main(){
    int hours;
    cout<<"Enter the hours: ";
    cin>>hours;
    if (hours<=18 && hours>=9){
        cout<<"Working hours.";
    } else {
        cout<<"Leisure hours.";
    }
    return 0;
}