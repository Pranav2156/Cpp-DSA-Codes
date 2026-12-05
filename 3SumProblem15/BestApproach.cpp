#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

int main(){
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

    sort(nums.begin(),nums.end());
    vector<vector<int>> ans;

    for(int i = 0;i<size;i++){
        if(i>0 && nums[i] == nums[i-1]) continue;
        int j = i+1,k= size-1;
        while(j<k){
            int sum = nums[i] + nums[j] + nums[k];
            if(sum > 0){
                k--;
            }
            else if(sum < 0){
                j++;
            }
            else{
                ans.push_back({nums[i],nums[j],nums[k]});
                k--;
                j++;
                while(j<k && nums[j] == nums[j-1]) j++;
            }
            
        }
    }

     for(auto row:ans){
        for(auto val:row){
            cout<<val<<" ";
        }
        cout<<endl;
    }

    return 0;
}