#include<iostream>

using namespace std;

void EvenChecker(int num){
  if(num >0 && (num & (num-1)==0)){
    cout<<"Number is Even";
  }else{
    cout<<"Number is Either 0 or Odd";
  }
}

int main(){
    int num;
    cout<<"Enter a Number:";
    cin>>num;
    EvenChecker(num);

    return 0;
}