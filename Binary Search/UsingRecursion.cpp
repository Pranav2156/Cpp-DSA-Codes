#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

int binarySearch(vector<int> &nums,int target,int start,int end){
    if(start <= end){
        int mid = start + (end-start)/2;
        if(nums[mid] == target){
            return mid;
        }
        else if(target > nums[mid]){
           return binarySearch(nums,target,mid+1,end);
        }
        else if(target < nums[mid]){
            return binarySearch(nums,target,start,mid-1);
        }
    }
    return -1;
}

int main(){
    vector<int> nums;
    int size,target;

    cout<<"Enter Target:";
    cin>>target;
     
    cout<<"Enter size of vector:";
    cin>>size;

    cout<<"Enter values in vector:"<<endl;
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        nums.push_back(j);
    }

    int postion = binarySearch(nums,target,0,size-1);

    cout<<"Position of target element is:"<<postion;

    return 0;
}