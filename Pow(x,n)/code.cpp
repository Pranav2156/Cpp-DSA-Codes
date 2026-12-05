#include<iostream>
#include<vector>

using namespace std;

int main(){
    long n= -1;
    double x = 4;
    
    if(n < 0){
        x = 1/x;
        n = -n;
    }
    double ans = 1;

    while(n > 0){
        if(n%2 == 1){
            ans *= x;
        }
        x *= x;
        n /= 2;
    }
    cout<<ans;
    return 0;
}