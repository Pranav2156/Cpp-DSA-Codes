#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

void pp(vector<int> &nums,vector<vector<int>> &ans,int idx){
    if(idx == nums.size()){
        ans.push_back(nums);
        return;
    }
    for(int i = idx;i<nums.size();i++){
         swap(nums[idx],nums[i]);
         pp(nums,ans,idx+1);
        swap(nums[idx],nums[i]);
    }
}


int main(){
    vector<vector<int>> ans;
    vector<int> nums;

    int size;

    cout<<"Enter size of vector:";
    cin>>size;

    cout<<"Enter values in vector:"<<endl;
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        nums.push_back(j);
    }

    pp(nums,ans,0);

    
    cout<<"All Subsets are:"<<endl;

    for(auto row:ans){
        for(auto val:row){
            cout<<val<<" ";
        }
        cout<<endl;
    }

    return 0;
}