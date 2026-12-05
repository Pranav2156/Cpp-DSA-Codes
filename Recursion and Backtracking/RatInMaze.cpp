#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
#include<string>

using namespace std;

void MainChecker(vector<vector<int>> &nums,vector<string> &ans,int row,int col,string path){
    int n = nums.size();
  
    if(row <0 || col < 0|| row >= n||col>=n||nums[row][col] == 0||nums[row][col] == -1){
        return;
    }
    if(row == n-1 && col == n-1 ){
        ans.push_back(path);
        return;
    }
    nums[row][col] = -1;

    MainChecker(nums,ans,row+1,col,path+"D");
    MainChecker(nums,ans,row-1,col,path+"U");
    MainChecker(nums,ans,row,col+1,path+"R");
    MainChecker(nums,ans,row,col-1,path+"L");

    nums[row][col] = 1;
}

int main(){
    vector<vector<int>> nums = {
        {1, 0, 0, 0},
        {1, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 1, 1, 1}
    };
    vector<string> ans;
    
    if(!nums.empty() && nums[0][0] == 1 && nums[nums.size()-1][nums.size()-1] == 1){
        
        MainChecker(nums,ans,0,0,"");
    }

    cout<<"Paths are:"<<endl;
    if(ans.empty()){
        cout<<"No valid path found";
    }
else{
    for(auto row:ans){
        for(auto val:row){
            cout<<val<<" ";
        }
        cout<<endl;
    }
}



    return 0;
}