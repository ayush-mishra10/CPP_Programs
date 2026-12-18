#include<iostream>
using namespace std;
int main(){
    int x=10,y=0;
    y=x++;
    cout<<"Value of x after post-increment: "<<y;
    return 0;
}