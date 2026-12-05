#include<iostream>
#include<vector>

using namespace std;

int majsum(vector<int> nums){
    int size = nums.size();
    for(int vec:nums){
        int freq = 0;
        for(int ele:nums){
            if(ele == vec){
                freq++;
            }
        }
        if(freq > size/2){
            return vec;
        }
    }
}

int main(){
     vector<int> nums = {1,1,2,2,2,2};
    int target = 9;

    int ans = majsum(nums);

    cout<<ans;
   

    return 0;
}