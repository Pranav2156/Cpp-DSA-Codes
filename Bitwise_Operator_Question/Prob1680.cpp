#include<iostream>
#include<vector>

using namespace std;

int main(){
    int BinNum;
    long long ans = 0;
    const int Mod = 1e9+7;
    int bit = 0;

    cout<<"Enter Number:";
    cin>>BinNum;
    cout<<endl;
    for(int i = 1;i<=BinNum;i++){
        if((i&(i-1)) == 0){
            bit++;
        }
        ans = ((ans<<bit)+i)%Mod;
    }
    cout<<"Concate ans is :"<<ans;

    return 0;
}