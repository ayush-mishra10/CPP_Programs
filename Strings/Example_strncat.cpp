#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char s1[]="Hello";
    char s2[]="Ayush";
    strncat(s1,s2,3);
    cout<<"Concatenated string is "<<s1;
    return 0; 
}