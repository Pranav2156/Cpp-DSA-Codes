#include<iostream>
#include<vector>
#include<climits>



using namespace std;

int main(){
    vector<int> vec;
    int size;
    int maxof = INT_MIN;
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

    for(int str = 0;str<size;str++){
        int sum = 0;
        for(int end = str;end<size;end++){
            sum += vec[end];
            maxof = max(sum,maxof);
        }
    }
    cout<<"Maximum value of subarray is:"<<maxof;


    return 0;
}