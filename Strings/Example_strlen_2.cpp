#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char *s;
    cout<<"Enter the string:"<<endl;
    cin.getline(s,100);
    cout<<"Length of the string: "<<strlen(s);
    return 0;
}