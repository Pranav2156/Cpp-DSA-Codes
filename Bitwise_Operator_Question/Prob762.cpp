#include<iostream>
#include<vector>

using namespace std;

int main(){
    int left = 6;
    int right = 10;
    int count = 0;

   vector<bool> vec(33,false);

   vec[2] = vec[3] = vec[5] = vec[7] = vec[11] = vec[13] = vec[17] = vec[19] = vec[23] = vec[29] = vec[31] = true;

   for(int i = left;i<=right;i++){
    int bit = __builtin_popcount(i);
    if(vec[bit]){
        count++;
    }
   }
   cout<<"Total Prime Bits present are:"<<count;

    return 0;
}