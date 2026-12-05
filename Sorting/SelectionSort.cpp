// Time Complexity O(n^2)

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

    for(int i =0;i<size-1;i++){
        int smallest = i;
        for(int j = i+1;j<size;j++){
            if(vec[j]<vec[smallest]){
                smallest = j;
            }
        }
        swap(vec[smallest],vec[i]);
    }

    cout<<"After selection Sort:"<<endl;
     
    for(int item:vec){
        cout<<item<<" ";
    }

    return 0;
}