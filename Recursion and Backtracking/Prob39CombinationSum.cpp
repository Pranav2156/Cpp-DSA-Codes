#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
#include<set>

using namespace std;

set<vector<int>> s;

void solver(vector<int> &nums,vector<vector<int>> &ans,vector<int> &combination,int size,int target,int i){

    if(target < 0 || i == size){
        return; 
    }
   

if(target == 0){
//Check for uniqueness
    if(s.find(combination) == s.end()){
        ans.push_back(combination);
        s.insert(combination);
    }
    return;
}

    combination.push_back(nums[i]);
    //for single inclusion
    solver(nums,ans,combination,size,target-nums[i],i+1);
    //for multiple inclusion
    solver(nums,ans,combination,size,target-nums[i],i);
    //for exclusion

    combination.pop_back();
    solver(nums,ans,combination,size,target,i+1);



}

int main(){
    vector<int> nums;
    vector<int> combination;
    int size,target;
    cout<<"Enter target:";
    cin>>target;

    cout<<"Enter size of main vector:";
    cin>>size;

    cout<<"Enter Elements in vector"<<endl;
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        nums.push_back(j);
    }

    vector<vector<int>> ans;

    solver(nums,ans,combination,size,target,0);

    cout<<"Combinations are:"<<endl;

    for(auto row:ans){
        for(auto val:row){
            cout<<val<<"";
        }
        cout<<endl;
    }

    return 0;
}