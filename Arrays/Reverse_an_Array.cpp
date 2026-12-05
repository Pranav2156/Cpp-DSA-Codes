#include<iostream>

using namespace std;

void rev(int arr[],int size){
  int start = 0,end = size-1;
  while(start <= end){
    swap(arr[start],arr[end]);
    start++;
    end--;
  }
  
}

int main(){
    int arr[4];
    int size = 4;

    cout<<"Enter Elements in array:"<<endl;
    for(int i = 0;i<4;i++){
        cin>>arr[i];
    }
    rev(arr,size);
    cout<<"Reversed Array is"<<endl;
    for(int i = 0;i<size;i++){
    cout<<arr[i]<<endl;
  }
    return 0;
}