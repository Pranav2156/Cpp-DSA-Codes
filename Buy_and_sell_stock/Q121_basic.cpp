#include<iostream>
#include<vector>
#include<climits>

using namespace std;

int maxprof(vector<int> &vec,int size){
    int bestbuy = vec[0];
    int maxprof = 0;
    for(int item:vec){
        if(item > bestbuy){
            maxprof = max(maxprof,item - bestbuy);
        }
        bestbuy = min(bestbuy,item);
    }
    return maxprof;
}

int main(){
    vector<int> vec;
    int size;

    cout<<"Enter size of array:";
    cin>>size;


    cout<<"Enter values in array:";
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        vec.push_back(j);
    }

    cout<<"Maximum can be possible is:"<<maxprof(vec,size);

    return 0;
}