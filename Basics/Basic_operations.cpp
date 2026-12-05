#include <iostream>

using namespace std;

int main(){
    int num1,num2;
    cout<<"Enter value of first number\n";// No flush 
    cin>>num1;

    cout<<"Enter value of second number"<<endl;//flush
    cin>>num2;

    cout<<"All Operations\n";

    cout<<"Addition of two numbers is:"<<num1+num2<<endl;
    cout<<"Subtraction of two numbers is:"<<num1-num2<<endl;
    cout<<"Multiplication of two numbers is:"<<num1*num2<<endl;
    cout<<"Division of two numbers is:"<<num1/num2<<endl;
    cout<<"Modulus is:"<<num1%num2<<endl;
    cout<<"num1++ is:"<<num1++<<endl;//first prints then increments
    cout<<"num1-- is:"<<num1--<<endl;
    cout<<"++num1 is:"<<++num1<<endl;//first increments then prints
    cout<<"--num1 is:"<<--num1<<endl;

    cout<<"Comparison operation\n";

    cout<<"num1 == num2 is:"<<(num1 == num2)<<endl;
    
    return 0;

}