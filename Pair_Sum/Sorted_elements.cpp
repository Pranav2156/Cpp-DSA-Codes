#include<iostream>
#include<vector>

using namespace std;

vector<int> pairsum(vector<int> nums,int target){
    int size = nums.size();
    vector<int> ans;
    int i =0,j=size-1;
    while(i<j){
        int PairSum = nums[i]+nums[j];
        if(PairSum > target){
            j--;
        }
        else if(PairSum <target){
            i++;
        }
        else{
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
    }
    return ans;
    
}

int main(){
    vector<int> nums = {2,7,11,15};
    int target = 26;

    vector<int> ans = pairsum(nums,target);

    cout<<ans[0]<<","<<ans[1];
    return 0;
}