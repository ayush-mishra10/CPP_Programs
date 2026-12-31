#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char s[20]="Programming";
    if (strrchr(s,'g')!=NULL){
        cout<<strrchr(s,'g')<<endl;
    } else {
        cout<<"Not found"<<endl;
    }
    return 0;
}