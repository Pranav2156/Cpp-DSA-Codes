#include<iostream>
#include<vector>

using namespace std;

int BinarySearch(vector<int> vec,int target){
        int size = vec.size();
        int start = 0;
        int end = size -1;
        
        while(start <= end){
            // int mid = (start + end)/2; Since Both start and end value can be INT_MAX so Int dosent have enough capacity to hold it so there is alnative way to use it
            int mid = start + (end - start)/2;//Better way to calculate mid is with this
            if(target > vec[mid]){
                start = mid +1;
            }
            else if(target < vec[mid]){
                end = mid -1;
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
    int location = BinarySearch(vec,target);

    cout<<"Given Target is located at index:"<<location;


    return 0;
}