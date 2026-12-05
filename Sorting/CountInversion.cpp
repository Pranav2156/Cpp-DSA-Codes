#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;
int merge(vector<int> &nums,int start,int end ,int mid){
    int i = start;
    int j = mid+1;
    int inversecount =0;
    vector<int> temp;
    while(i<=mid && j<= end){
        if(nums[i] >= nums[j]){
            temp.push_back(nums[j]);
            inversecount += (mid-i+1);
            j++;
        }
        else{
            temp.push_back(nums[i]);
            i++;
        }
    }
    while(i<=mid){
        temp.push_back(nums[i]);
        i++;
    }
    while(j<=end){
        temp.push_back(nums[j]);
        j++;
    }
    for(int i = 0;i<temp.size();i++){
        nums[start+i] = temp[i];
    }
    return inversecount;
}

int mergesortmain(vector<int> &nums,int start,int end){
    if(start < end){
        int mid = start+(end-start)/2;
         int left = mergesortmain(nums,start,mid);
         int right = mergesortmain(nums,mid+1,end);
         int count = merge(nums,start,end,mid);
         int InverseCount = left+right+count;
         return InverseCount;
    }
    return 0;
}

int main(){
    vector<int> nums = {6,3,5,2,7};


    int InverseCount = mergesortmain(nums,0,nums.size()-1);

    cout<<"InverseCount is:"<<InverseCount;

    return 0;
}