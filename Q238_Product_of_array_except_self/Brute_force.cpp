#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> nums;
    int size;
    cout<<"Enter size of array:";
    cin>>size;
    vector<int> ans(size,1);


    cout<<"Enter values in array:";
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        nums.push_back(j);
    }

    for(int i = 0;i<size;i++){
        int prod = 1;
        for(int j = 0;j<size;j++){
            if(i != j){
                prod *= nums[j];
            }
        }
        ans[i] = prod;
    }

   for(int item:ans){
    cout<<item<<" ";
   }

    return 0;
}