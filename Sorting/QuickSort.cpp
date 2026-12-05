#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

int pivotandpartitionfinder(vector<int> &nums,int start,int end){
    int i = start -1;
    int pivot = nums[end];
    for(int j = start;j<end;j++){
        if(nums[j] <= pivot){
            i++;
            swap(nums[i],nums[j]);
        }
    }
    i++;
    swap(nums[i],nums[end]);

    return i;

}

void quicksort(vector<int> &nums,int start,int end){
    if(start < end){
      int pivot = pivotandpartitionfinder(nums,start,end);
      quicksort(nums,pivot+1,end);
      quicksort(nums,start,pivot-1);  
    }
}

int main(){
    vector<int> nums;
    int size;
    cout<<"Enter size of vector:";
    cin>>size;
    cout<<"Enter Elements in array"<<endl;
    for(int i = 0;i<size;i++){
        int j ;
         cin>>j;
         nums.push_back(j);
    }

    quicksort(nums,0,nums.size()-1);

    cout<<"After Sorting"<<endl;

    for(int item:nums){
        cout<<item<<" ";
    }

    return 0;
}