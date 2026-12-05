#include<iostream>

using namespace std;

int convert(int num){
    int ans=0,pow = 1,rem;
    while(num>0){
    rem = num %10;
    ans += rem*pow;
    num /=10;
    pow *= 2;
    }
    return ans;
}

int main(){
    int binary_num,ans;
    cout<<"Enter a Binary Number:";
    cin>>binary_num;
    ans = convert(binary_num);
    cout<<"Decimal equivalent is:"<<ans<<endl;

    return 0;
}