#include<iostream>

using namespace std;

int main(){
    int n;
    cout<<"Enter Number:";
    cin>>n;
    if(n==0||n==1||n==2){
        cout<<"Neither prime or composite";
    }
    else{
    for(int i = 2;i<n;i++){
        if(n%i==0){
            cout<<"Given number is composite";
            break;
        }else{
            cout<<"Given number is prime";
            break;
        }
    }
}

    return 0;
}