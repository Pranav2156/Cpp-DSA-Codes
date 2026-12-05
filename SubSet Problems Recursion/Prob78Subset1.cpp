#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

void ps(vector<int> &nums,vector<int> &ans,int i,vector<vector<int>> &finalAns){
    if(i == nums.size()){
        finalAns.push_back({ans});
        return;
    }
    ans.push_back(nums[i]);
    ps(nums,ans,i+1,finalAns);

    //Backtracking

    ans.pop_back();
    ps(nums,ans,i+1,finalAns);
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