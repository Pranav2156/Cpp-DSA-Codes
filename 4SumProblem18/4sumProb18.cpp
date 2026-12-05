#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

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

    sort(nums.begin(),nums.end());
    vector<vector<int>> ans;

    for(int i = 0;i<size;i++){
        if(i>0 && nums[i] == nums[i-1]) continue;
        for(int j = i+1;j<size;j++){
            if(j>i+1 && nums[j] == nums[j-1]) continue;

            int k = j+1,l = size-1;
            while(k<l){
                int sum = nums[i] + nums[j] + nums[k] + nums[l];
                if(sum>target){
                    l--;
                }
                else if(sum<target){
                    k++;
                }
                else{
                    ans.push_back({nums[i],nums[j],nums[k],nums[l]});
                    k++;
                    l--;
                    while(k<l && nums[k] == nums[k-1]) k++;
                    while(k<l && nums[l] == nums[l+1]) l--;
                }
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