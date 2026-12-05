#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    int num;
    int digit;
    int reverse = 0;
    cout<<"Enter a Number:";
    cin>>num;
    int original = num;

    if(num<0 || (num%10 == 0 && num!=0))    cout<<"Given Number is not pallindrome";
    else{
 
    while(num>0){
        digit = num%10;
        reverse = (reverse * 10) + digit;
        num /= 10; 
    }
    if(original == reverse){
        cout<<"Given Number is Pallindrome";
    }
    else{
        cout<<"Given Number is not pallindrome";
    }
}


    return 0;
}