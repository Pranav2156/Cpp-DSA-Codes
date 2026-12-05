#include<iostream>

using namespace std;

int Minimum(int x,int y){
    if(x>y){
        return y;
    }else{
        return x;
    }
}

int main(){
    int num1,num2;
    cout<<"Enter First Number:";
    cin>>num1;
    cout<<"Enter Second Number:";
    cin>>num2;

    cout<<"Min = "<< Minimum(num1,num2)<<endl;


    return 0;
}