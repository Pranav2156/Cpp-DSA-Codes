#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

void ps(vector<int> &nums,vector<int> &temp,int i,vector<vector<int>> &ans){
    if(i == nums.size()){
        ans.push_back(temp);
        return;
    }
    temp.push_back(nums[i]);
    ps(nums,temp,i+1,ans);

    temp.pop_back();

    while(i+1<nums.size() && nums[i+1] == nums[i]){
        i++;
    }
    ps(nums,temp,i+1,ans);
}

int main(){
     vector<int> nums;
    vector<vector<int>> finalAns;
    int size;
     
    cout<<"Enter size of vector:";
    cin>>size;

    cout<<"Enter values in vector:"<<endl;
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        nums.push_back(j);
    }
    sort(nums.begin(),nums.end());
    vector<int> ans;
    ps(nums,ans,0,finalAns);

    cout<<"All Subsets are:"<<endl;

    for(auto row:finalAns){
        for(auto val:row){
            cout<<val<<" ";
        }
        cout<<endl;
    }


    return 0;
}