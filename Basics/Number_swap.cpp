#include<iostream>

using namespace std;

void swap(int &a,int &b){
    int temp;
    temp = a;
    a = b;
    b = temp;
}

int main(){
    int num1,num2;

    cout<<"Enter first number:";
    cin>>num1;

    cout<<"Enter second number:";
    cin>>num2;

    cout<<"Value of first number before swap is:"<<num1<<endl;
    cout<<"Value of second number before swap is:"<<num2<<endl;

    swap(num1,num2);

    cout<<"Value of first number after swap is:"<<num1<<endl;
    cout<<"Value of second number after swap is:"<<num2<<endl;




    return 0;
}