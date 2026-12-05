#include<iostream>

using namespace std;

int main(){
    int num1,num2;
    cout<<"Enter from which number to start:";
    cin>>num1;
    cout<<"Till which Number:";
    cin>>num2;

    while(num1<=num2){
        cout<<num1<<" ";
        num1++;
    }

    return 0;
}