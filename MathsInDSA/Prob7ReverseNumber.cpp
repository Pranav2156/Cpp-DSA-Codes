#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<climits>

using namespace std;

int main(){
    int num;
    cout<<"Enter a Number:";
    cin>>num;
    int reverse = 0;

    while(num!=0){
        int digit = num%10;
        if(reverse > INT_MAX/10 || reverse < INT_MIN/10){ //This if statement is used to check while reversing if number exceeds the max integer 32 size
            reverse = 0;
            break;
        }
        reverse = (reverse * 10)+digit;
        num /= 10;
    }
    cout<<"Reverse Integer is:"<<reverse;

    return 0;
}