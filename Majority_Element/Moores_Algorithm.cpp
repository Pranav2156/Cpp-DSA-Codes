#include<iostream>
#include<vector>

using namespace std;

int majsum(vector<int> nums){
    int size = nums.size();
    int freq = 0;
    int ans=0;
    for(int i =  0;i<size;i++){
        if(freq == 0){
            ans = nums[i];
            freq = 1;
        }
        if(ans == nums[i]){
            freq++;
        }
        else{
            freq--;
        }
        
    }
    int count = 0;
    for(int item:nums){
        if(item == ans){
            count++;
        }
    }
    if(count>size/2) return ans;
    else return -1;
    return ans;
}

int main(){
     vector<int> nums = {1,1,3,3,2,2,2,2,2};

    int ans = majsum(nums);

    cout<<ans;

    return 0;
}