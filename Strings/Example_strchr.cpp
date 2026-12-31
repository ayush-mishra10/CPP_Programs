#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char s[20]="Ayush";
    if (strchr(s,'u')!=NULL){
        cout<<strchr(s,'u')<<endl;
    } else {
        cout<<"Not found"<<endl;
    }
    return 0;
}