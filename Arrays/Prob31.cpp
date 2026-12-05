#include<iostream>
#include<vector>

using namespace std;

void reverse(vector<int> &nums,int pivot){
    int i = pivot+1;
    int j = nums.size()-1;
    while(i<=j){
        swap(nums[i],nums[j]);
        i++;
        j--;
    }
}

int main(){
    vector<int> nums ;
    int size,pivot = -1;
    cout<<"Enter size of Array"<<endl;
    cin>>size;

    cout<<"Enter Elements in array"<<endl;
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        nums.push_back(j);
    }

    cout<<"Elements in Array are"<<endl;

    for(int item:nums){
        cout<<item<<" ";

    }
    cout<<endl;


    for(int i = size -2;i>=0;i--){
        if(nums[i] < nums[i+1]){
            pivot = i;
            break;
        }
    }
    if(pivot == -1){
        reverse(nums,pivot);
    }
    else{
        for(int i = size-1;i>pivot;i--){
            if(nums[pivot] < nums[i]){
                swap(nums[pivot],nums[i]);
                break;
            }
        }
        reverse(nums,pivot);
    }
    cout<<"Elements in Array after process"<<endl;

    for(int item:nums){
        cout<<item<<" ";

    }
    cout<<endl;



    return 0;
}