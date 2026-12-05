#include<iostream>

using namespace std;

int RevCheck(int num){
    int lastdigit,rev=0;
    while(num>0){
        lastdigit = num%10;
        rev = rev*10 + lastdigit;
        num /= 10;
    }
    return rev;
}

int main(){
    int num;
    cout<<"Enter a Number:";
    cin>>num;

    int Rev = RevCheck(num);
    cout<<"Reversed Number is:"<<Rev;

    return 0;
}