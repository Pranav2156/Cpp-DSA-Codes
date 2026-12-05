#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    int n;
    cout<<"Enter a Number:";
    cin>>n;
    int temp = n;
    int mask = 0;

    while(temp >0){
        mask = (mask << 1) | 1;
        temp >>= 1;
    }
    cout<<"After flipping answer is:"<<(n^mask);

    return 0;
}
