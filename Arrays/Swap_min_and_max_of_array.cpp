#include<iostream>
#include<climits>

using namespace std;

int min(int arr[],int size){
    int SmallNum = INT_MAX;
    int Index;
    for(int i = 0;i<size;i++){
        if(arr[i]<SmallNum){
            SmallNum = arr[i];
            Index = i;
        }
    }
    return Index;
}
int max(int arr[],int size){
    int BigNum = INT_MIN;
    int Index;
    for(int i = 0;i<size;i++){
        if(arr[i]>BigNum){
            BigNum = arr[i];
            Index = i;
        }
    }
    return Index;
}

int main(){
    int arr[4];
    int size = 4;

    cout<<"Enter values in array:"<<endl;
    for(int i = 0;i<size;i++){
        cin>>arr[i];
    }
    int MinNum = min(arr,size);
    int BigNum = max(arr,size);
    cout<<"Small Number Index is:"<<MinNum<<endl;
    cout<<"Largest Number Index is:"<<BigNum<<endl;

    swap(arr[MinNum],arr[BigNum]);

    cout<<"After Swapping Min and Max Number:"<<endl;
    for(int i = 0;i<size;i++){
        cout<<arr[i]<<endl;
    }


    return 0;
}