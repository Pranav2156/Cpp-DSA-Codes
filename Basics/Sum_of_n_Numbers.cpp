#include<iostream>

using namespace std;

int main(){
    int n,sum=0;
    cout<<"Till number:";
    cin>>n;
    for(int i = 1;i<=n;i++){
        sum += i;
    }
    cout<<sum;

    // Using while loop

    //   int n,sum=0,i=1;
    // cout<<"Till which number:";
    // cin>>n;
    // while(i<=n){
    //     sum += i;
    //     i++;
    // }
    // cout<<"Sum ="<<sum;


    return 0;
}