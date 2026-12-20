#include<iostream>
using namespace std;
int main(){
    int a=0;
    while (a<10){
        cout<<a<<endl;
        a++;
    }

    int b=0;
    do{
        cout<<b<<endl;
        b++;
    }while(b<10);

    int c=0;
    for(int i=0;i<10;i++){
        cout<<i<<endl;
    }
    return 0;
}