#include<iostream>
using namespace std;
int main() {
    cout << "Enter three numbers:"<<endl;
    int num1,num2,num3,median;
    cin>>num1>>num2>>num3;
    if((num1>=num2 && num1<=num3) || (num1<=num2 && num1>=num3)){
        median=num1;
    }
    else if((num2>=num1 && num2<=num3) || (num2<=num1 && num2>=num3)){
        median=num2;
    }
    else{
        median=num3;        
    }
    cout<<"Median is : "<<median<<endl;
    return 0;
} 