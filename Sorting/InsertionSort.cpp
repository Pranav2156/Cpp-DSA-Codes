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

    for(int i = 1;i<size;i++){
        int curr = vec[i];
        int prev = i-1;
        while(prev>=0 && vec[prev]> curr){ //Change this greater than sign if we want array in decending order
            vec[prev+1] = vec[prev];
            prev--;
        }
        vec[prev+1] = curr;
    }

    
    cout<<"After Insertion Sort:"<<endl;
     
    for(int item:vec){
        cout<<item<<" ";
    }

    return 0;
}