#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    int num;
    int ans = 0;
    cout<<"Enter a Number:";
    cin>>num;
    int first = 1;
    int firstOld = 1;
    int second = 0;
    for(int i = 1;i<=num-1;i++){
        first += second;
        second = firstOld;
        firstOld = first;
    }
    cout<<"Answer is:"<<first;
   

    return 0;
}