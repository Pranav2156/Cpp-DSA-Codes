// Time Complexity O(n)
//This algo only works for if there are three numbers in array for eg.0,1,2
//It follows 3 pointer approach
//Three pointer are low,mid and high
//This is single pass algorithm since it uses only one loop

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){
     vector<int> vec;
    int size;
    cout<<"Enter size of array:";
    cin>>size;
    cout<<"Enter values in vector"<<endl;
    for(int i = 0;i<size;i++){
        int j;
        cin>>j;
        vec.push_back(j);
    }
    cout<<"Current values in array are"<<endl;
    for(int item:vec){
        cout<<item<<" ";
    }

    cout<<endl;

    int mid = 0;
    int high = size -1;
    int low = 0;
    while(mid <= high){
        if(vec[mid] == 0){
            swap(vec[mid],vec[low]);
            mid++;
            low++;
        }
        else if(vec[mid] == 1){
            mid++;
        }
        else{
            swap(vec[mid],vec[high]);
            high--;
        }
    }

    cout<<"After selection Sort:"<<endl;
     
    for(int item:vec){
        cout<<item<<" ";
    }

    return 0;
}