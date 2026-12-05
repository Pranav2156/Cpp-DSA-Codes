#include<iostream>
#include<vector>

using namespace std;

int BinarySearch(vector<int> vec,int target,int size,int start,int end){
    if(start <= end){
        int mid = start + (end - start)/2;
        if(target > vec[mid]){
            return BinarySearch(vec,target,size,mid+1,end);
        }
        else if(target < vec[mid]){
            return BinarySearch(vec,target,size,start,mid-1);
        }
        else{
            return mid;
        }

    }
    return -1;
}

int main(){
    vector<int> vec;
    int size;
    int target;
    cout<<"Enter size of array:";
    cin>>size;

    cout<<"Enter your Target:";
    cin>>target;


    cout<<"Enter values in array:";
    for(int i = 0;i<size;i++){
        int j ;
        cin>>j;
        vec.push_back(j);
    }

    cout<<"Values in Array are"<<endl;

    for(int item:vec){
        cout<<item<<" ";
    }

    cout<<endl;
    int start = 0;
    int end = size -1;

    int Location =  BinarySearch(vec,target,size,start,end);

    cout<<"Index of target element is:"<<Location;

    return 0;
}