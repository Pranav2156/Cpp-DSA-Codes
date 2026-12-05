#include<iostream>
#include<vector>

using namespace std;

int BinarySearch(vector<int> vec,int size){
    int start = 0;
    int end = size -1;
    if(size == 1) return vec[0];
    while(start <= end){
        int mid = start + (end - start)/2;
        if(mid == 0 && vec[1] != vec[0]) return vec[mid];
        if(mid == size-1 && vec[size-1] != vec[size-2]) return vec[mid];

        if(vec[mid-1] != vec[mid] && vec[mid+1] != vec[mid]){
            return vec[mid];
        }
        else if(mid % 2 == 0){
            if(vec[mid-1] == vec[mid]){
                end = mid-1;
            }
            else{
                start = mid+1;
            }
        }
        else{
            if(vec[mid-1] == vec[mid]){
                start = mid+1;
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

        cout<<"Location of Single element is:"<<Location;

    return 0;
}