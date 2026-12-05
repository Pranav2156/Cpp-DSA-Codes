#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> nums;
    int size;
    cout<<"Enter size of array:";
    cin>>size;
    vector<int> ans(size,1);
    int suffix =1 ;
  


    cout<<"Enter values in array:";
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        nums.push_back(j);
    }

    for(int j = 1;j<size;j++){
        ans[j] = ans[j-1]*nums[j-1];
    }
    for(int k = size-2;k>=0;k--){
        suffix *= nums[k+1];
        ans[k] *= suffix;
    }


   for(int item:ans){
    cout<<item<<" ";
   }

    return 0;
}