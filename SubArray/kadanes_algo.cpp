#include<iostream>
#include<vector>
#include<climits>

using namespace std;

int algo(vector<int> &vec,int size){
   int maxof = INT_MIN;
    for(int str = 0;str<size;str++){
        int sum = 0;
        for(int end = str;end<size;end++){
            sum += vec[end];
            maxof = max(sum,maxof);
            if(sum<0){
                sum = 0;
            }
        }
    }
    return maxof;
}

int main(){
    vector<int> vec;
    int size;
    int maxof;
    cout<<"Enter size of array:";
    cin>>size;


    cout<<"Enter values in array:";
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        vec.push_back(j);
    }
    for(int item:vec){
        cout<<item<<" ";
    }
    cout<<endl;
    // int sum =0;   This is More simpler way
    // int maxin = INT_MIN;
    // for(int item:vec){
    //         sum += item;
    //         maxin = max(sum,maxin);
    //         if(sum<0){
    //             sum = 0;
    //         }
    //     }

    // cout<<"Alternate way answer:"<<maxin<<endl;

    maxof=algo(vec,size);
    
    
    cout<<"Maximum value of subarray is:"<<maxof;


    return 0;
}