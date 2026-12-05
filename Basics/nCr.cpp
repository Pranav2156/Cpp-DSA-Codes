#include<iostream>

using namespace std;

int factorial(int num){
    int fact =1;
    for(int i =1;i<=num;i++){
        fact *=i;
    }
    return fact;
}

int main(){
    int n,r,fact_n,fact_r,fact_[n-r],binomial;
    cout<<"Enter value of n:";
    cin>>n;
    cout<<"Enter value of r:";
    cin>>r;
    fact_n = factorial(n);
    fact_r = factorial(r);
    fact_[n-r] = factorial(n-r);
    

    binomial = fact_n/(fact_r*fact_[n-r]);
    cout<<"Binomial is:"<<binomial;




    return 0;
}