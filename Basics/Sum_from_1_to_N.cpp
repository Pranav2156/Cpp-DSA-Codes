#include<iostream>

using namespace std;

int SUM(int num){
    int sum = 0;
    for(int i = 1;i<=num;i++){
        sum += i;
    }
    return sum;
}

int main(){
    int num;
    cout<<"Till which Number:";
    cin>>num;
    int sum = SUM(num);
    cout<<"Sum of Numbers from 1 to "<<num<<" is:"<<sum;


    return 0;
}