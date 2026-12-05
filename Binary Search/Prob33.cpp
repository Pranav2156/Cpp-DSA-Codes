#include<iostream>
#include<vector>

using namespace std;

//This problem is for Rotated Array 

//In this case and one of the side i.e right or left are always sorted

int BinarySearch(vector<int> vec,int target,int size){
    int start = 0;
    int end = size -1;
    while(start<=end){
        int mid = start  + (end - start)/2;
        if(vec[mid] == target){
            return mid;
        }
        if(vec[start] <= vec[mid]){//left sorted
            if(vec[start] <= target && target <= vec[mid]){
                end = mid-1;
            }
            else{
                start = mid +1;
            }
        }
        else{//Right Sorted
            if(vec[mid] <= target && target <= vec[end]){
                start = mid +1;
            }
            else{
                end = mid-1;
            }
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

        int Location = BinarySearch(vec,target,size);

        cout<<"Location of Given element is:"<<Location;

    return 0;
}