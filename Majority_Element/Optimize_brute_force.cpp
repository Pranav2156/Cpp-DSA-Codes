#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int majsum(vector<int> nums){
    int size = nums.size();
    sort(nums.begin(),nums.end());
    int freq = 1;
    int ans = nums[0];
    for(int i =1;i<size;i++){
        if(nums[i] == nums[i-1]){
            freq++;
        }
        else{
            freq=1;
            ans = nums[i];
        }
        if(freq > size/2){
            return ans;
        }

    }
    return ans;
}

int main(){
     vector<int> nums = {1,1,3,3,2,2,2,2,2};

    int ans = majsum(nums);

    cout<<ans;

    return 0;
}