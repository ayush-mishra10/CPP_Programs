#include<iostream>
using namespace std;
int main(){
    float basic_salary, percent_allowance, percent_deduct, net_salary;
    cout<<"Enter the basic salary: ";
    cin>>basic_salary;
    cout<<"Enter the percentage of allowance: ";
    cin>>percent_allowance;
    cout<<"Enter the percentage of deduction: ";
    cin>>percent_deduct;
    net_salary = basic_salary + (basic_salary * percent_allowance / 100) - (basic_salary * percent_deduct / 100);
    cout<<"The net salary is: "<<net_salary<<endl;
    return 0;
}