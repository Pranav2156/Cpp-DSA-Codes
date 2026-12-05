#include<iostream>
#include<vector>
#include<algorithm>
#include <cassert>

using namespace std;

int removeDuplicates(vector<int>& nums) {
        // This is Worst way to solve this
        // for(int i = 0;i<nums.size();i++){
        //     for(int j = i+1;j<nums.size();){
        //         if(nums[i] == nums[j]){
        //             nums.erase(nums.begin()+j);
        //         }
        //         else{
        //             j++;
        //         }
        //     }
        // }  
        // return nums.size();   

        // This is the best way to solve this
        
        if(nums.size() == 0) return 0;
        int i = 0;
        for(int j = 0;j<nums.size();j++){
            if(nums[i] != nums[j]){
                i++;
                nums[i] = nums[j];
            }
        }
        return i+1;
}

int main(){
    vector<int> nums = {0,0,1,1,1,2,2,3,3,4};
    vector<int> expect = {0,1,2,3,4};

    int k = removeDuplicates(nums);

    assert (k == expect.size());
    for(int i = 0;i<k;i++){
        assert (nums[i] == expect[i]);
    }

    return 0;
}