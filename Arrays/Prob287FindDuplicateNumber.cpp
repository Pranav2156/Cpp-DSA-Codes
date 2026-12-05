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

    int slow = nums[0];
    int fast = nums[0];

    do{
        slow = nums[slow]; //+1
        fast = nums[nums[fast]]; //+2
    }while(slow != fast);

    slow = nums[0];

    while(slow != fast){
        slow = nums[slow]; //+1
        fast = nums[fast]; //+1
    }

    cout<<"Duplicate number is:"<<slow;

    return 0;
}