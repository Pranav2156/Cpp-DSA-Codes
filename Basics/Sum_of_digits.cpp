#include<iostream>

using namespace std;

int main(){
    int num,lastdig;
    int sum = 0;
    cout<<"Enter a Number:";
    cin>>num;
    while(num > 0){
        lastdig = num%10;
        num = num/10;
        sum += lastdig;
    }
    cout<<"Sum is:"<<sum;


    return 0;
}