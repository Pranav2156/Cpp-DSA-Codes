#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

void merging(vector<int> &nums,int start,int end,int mid){
    int i = start;
    int j = mid+1;
    vector<int> temp;

    while(i<=mid && j <=end){
        if(nums[i] <= nums[j]){
            temp.push_back(nums[i]);
            i++;
        }
        else{
            temp.push_back(nums[j]);
            j++;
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
    for(int k = 0;k<temp.size();k++){
        nums[start +k] = temp[k];
    }
}

void separate(vector<int> &nums,int start,int end){
    if(start < end){
        int mid = start + (end - start)/2;
        
        separate(nums,start,mid);
        separate(nums,mid+1,end);

        merging(nums,start,end,mid);
    }
}

int main(){
    vector<int> nums;
    int size;
    cout<<"Enter Size of Array:";
    cin>>size;

    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        nums.push_back(j);
    }
    
    separate(nums,0,size-1);

    cout<<"After swapping"<<endl;

    for(int item:nums){
        cout<<item<<" ";
    }


    return 0;
}