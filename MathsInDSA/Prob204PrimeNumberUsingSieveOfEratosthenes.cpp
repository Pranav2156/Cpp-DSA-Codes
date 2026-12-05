#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    int n;
    int ans = 0;
    cout<<"Till Which number you want to Find prime Numbers:";
    cin>>n;
    vector<bool> isPrime(n+1,true);
    for(int i = 2;i<n;i++){
        if(isPrime[i]){
            ans++;
            for(int j = i*2;j<n;j+=i){
                isPrime[j] = false;
            }
        }
    }
    cout<<"Total Prime Numebers Exist Between Numbers is:"<<ans;


    return 0;
}