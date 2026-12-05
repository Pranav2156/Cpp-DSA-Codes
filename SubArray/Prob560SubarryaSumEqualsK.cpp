#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
#include<unordered_map>

using namespace std;

int main(){
    vector<int> nums;
    int size,target;
    int count = 0;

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

    vector<int> prefixSum(size,0);
    unordered_map<int,int> m;
    prefixSum[0] = nums[0];

    for(int i = 1;i<size;i++){
        prefixSum[i] = prefixSum[i-1] + nums[i];
    }

    for(int j = 0;j<size;j++){
        if(prefixSum[j] == target){
            count++;
        }
        int val = prefixSum[j] -target ;  //Using Since target = PrefixSum[j] - PrefixSum[i-1]  this is subarray between points i and j 
        if(m.find(val) != m.end()){
            count+=m[val];
        }
        if(m.find(prefixSum[j]) == m.end()){
            m[prefixSum[j]] = 0;
        }
        m[prefixSum[j]]++ ;

    }


    cout<<"Total count of subarrays are:"<<count;
    return 0;
}