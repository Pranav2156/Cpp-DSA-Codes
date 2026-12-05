#include<iostream>

using namespace std;
int convert(int num){
        int rem ,ans=0,pow = 1;
        while (num >0){
            rem = num %2;
            num /=2;
            ans += (rem * pow);
            pow*=10;
        }
        return ans;
    }

int main(){
    int num;
    cout<<"Till which number"<<endl;
    cin>>num;
    cout<<"Binary numbers are:"<<endl;
    for (int i = 0;i <= num;i++){
        cout<<i<<":"<<convert(i)<<endl;
    }

    return 0;
}