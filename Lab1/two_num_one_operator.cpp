#include<iostream>
using namespace std;
int main() {
    cout << "Enter two numbers:"<<endl;
    int num1,num2;
    cout<<"Enter one operator :"<< endl;
    char op;
    cin>>num1>>num2>>op; 
    switch(op){
        case '+':
            cout<<"Addition of two numbers is :"<<num1+num2<<endl;
            break;
        case '-':
            cout<<"Subtraction of two numbers is :"<<num1-num2<<endl;
            break;
        case '*':
            cout<<"Multiplication of two numbers is :"<<num1*num2<<endl;
            break;
        case '/':
            cout<<"Division of two numbers is :"<<num1/num2<<endl;
            break;
        default:
            cout<<"Invalid operator"<<endl;
            break;
    }
}   