#include<iostream>
#include<vector>

using namespace std;

void rev(vector<int> &vec,int size){ //this part is different for vectors and array
    int start,end;
    start = 0;end = size-1;
    while(start <= end){
    swap(vec[start],vec[end]);
        start++;
        end--;
    }
    cout<<"In function:"<<endl;
    for(int item:vec){
        cout<<item<<" ";
    }
    cout<<endl;
} 

int main(){
    vector<int> vec;
    int size;
    cout<<"Enter size of array:";
    cin>>size;

    for(int i = 0;i<size;i++){
        vec.push_back(i);
    }
    for(int item:vec){
        cout<<item<<" ";
    }
    cout<<endl;
    rev(vec,size);

    cout<<"After comming out of function:"<<endl;
    for(int item:vec){
        cout<<item<<" ";
    }

    return 0;
}