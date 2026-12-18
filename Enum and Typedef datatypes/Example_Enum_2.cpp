#include<iostream>
using namespace std;
enum colors {red, green, blue};
int main(){
    colors c=red;
    switch(c){
        case red:
            cout<<"Red color";
            break;

        case green:
            cout<<"Green color";
            break;

        case blue:
            cout<<"Blue color";
            break;

        default:
            cout<<"Invalid color";
            break;
    }
    return 0;
}