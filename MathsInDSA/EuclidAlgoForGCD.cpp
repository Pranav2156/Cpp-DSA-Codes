//Eg - gcd(a,b)=>
//if a> b gcd(a%b,b)
//if b>a gcd(a,b%a)
//if a = 0 and b= something gcd(0,b) then gcd is equal to b
//if a=b then gcd(a,b) is of anyone of them

#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

//Using recursion



int main(){
    int num1,num2;
    int gcd;
    int lcm;
    cout<<"Enter num1 and num2:";
    cin>>num1>>num2;

    int a = num1;
    int b = num2;
    while(num1>0 && num2>0){
        if(num1 > num2){
            num1 %= num2;
        }
        else{
            num2 %= num1;
        }
    }
    if(num1 == 0) gcd = num2;
    else gcd = num1;

    cout<<"GCD of given Numbers is:"<<gcd<<endl;
    cout<<"LCM of given Number is:"<<(a*b)/gcd;

    return 0;
}