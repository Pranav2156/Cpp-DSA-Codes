#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> nums;
    int size;
    cout<<"Enter size of array:";
    cin>>size;
    vector<int> ans(size,1);
    vector<int> prefix(size,1);
    vector<int> suffix(size,1);


    cout<<"Enter values in array:";
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        nums.push_back(j);
    }

    // Prefix Calculation

    for(int i = 1;i<size;i++){
        prefix[i] = prefix[i-1] * nums[i-1];
    }

    //Suffix Calculation

    for(int j = size-2;j>= 0;j--){
        suffix[j] = suffix[j+1] * nums [j+1];
    }

    for(int i = 0;i<size;i++){
        ans[i] = prefix[i]*suffix[i];
    }

  
   for(int item:ans){
    cout<<item<<" ";
   }

    return 0;
}