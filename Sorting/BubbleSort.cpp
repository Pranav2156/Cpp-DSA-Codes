// Time complexity is O(n^2)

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

    for(int i = 0;i<size;i++){
        bool isswap = false;
        for(int j = 0;j<size-i-1;j++){
            if(vec[j] > vec[j+1]){
                swap(vec[j],vec[j+1]);
                isswap = true;
            }
        }
        if(!isswap){
            break;
        }
    }
    cout<<endl;

    cout<<"After Using Bubble sort"<<endl;

    for(int item:vec){
        cout<<item<<" ";
    }

    return 0;
}