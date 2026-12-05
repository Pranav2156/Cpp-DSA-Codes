#include<iostream>
#include<vector>

using namespace std;

int BinarySearch(vector<int> vec,int size){
    int start = 1;//1 is used since for peak element can be at stating
    int end = size -2;//here also -2 is used since peak element cant be at end

    while(start <= end){
        int mid = start + (end -start)/2;
        if(vec[mid-1]<vec[mid] && vec[mid] > vec[mid+1]) {
        return mid;
        }
         else if(vec[mid-1]< vec[mid]){
            start = mid+1;
        }
        else{
            end = mid-1;
        }
    }
    return -1;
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

    cout<<"Values in Array are"<<endl;

    for(int item:vec){
        cout<<item<<" ";
    }

        cout<<endl;

        int Location = BinarySearch(vec,size);

        cout<<"Location of Given element is:"<<Location;

    return 0;
}