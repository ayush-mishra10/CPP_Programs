#include<iostream>
using namespace std;
int main(){
    cout<<"Menu:"<<endl;
    cout<<"1. Addition \n"<<"2. Subtraction \n"<<"3. Division \n"<<"4. Multiplicaion"<<endl;
    
    int option;
    cout<<"Enter your choice: ";
    cin>>option;
    int a,b,c;
    cout<<"Enter the numbers:"<<endl;
    cin>>a>>b;

    switch(option){
        case 1:
            cout<<"Addition: "<<(a+b)<<endl;
            break;
        
        case 2:
            cout<<"Difference: "<<(a-b)<<endl;
            break;

        case 3:
            cout<<"Quotient: "<<(a/b)<<endl;
            break;

        case 4:
            cout<<"Product: "<<(a*b)<<endl;
            break;

        default:
            cout<<"Invalid selection";
    }
    return 0;
}