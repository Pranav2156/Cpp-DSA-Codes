//Any Number is Armstrong Number if say 153 -> 1^3+5^3+3^3 == 153 Then is Armstrong

#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

bool isArmstrong(int num){
    int copy = num;
    int CubeSum = 0;
    while(num != 0){
        int digit = num % 10;
        CubeSum += (digit * digit * digit);
        num /= 10;

    }
    return CubeSum == copy;
}

int main(){
    int num;
    cout<<"Enter a Number:";
    cin>>num;
    if(isArmstrong(num)){
        cout<<"Given Number is Armstrong";
    }
    else{
        cout<<"Given Number is Not Armstrong";
    }

    return 0;
}