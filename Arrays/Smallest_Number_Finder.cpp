#include<iostream>
#include<climits>

using namespace std;

int main(){
    int arr[5];
    int small = INT_MAX;
    int smallBit;
    int ForBitCalNum = INT_MAX;


    cout<<"Enter values in array:"<<endl;
    for(int i = 0;i<5;i++){
        cin>>arr[i];
    }
    for(int i = 0;i<5;i++){
        if(arr[i] < small){
            small = arr[i];
        }
    }
    cout<<"Smallest Number in Array is:"<<small<<endl;


    for(int i = 0;i<5;i++){
        if(arr[i]<ForBitCalNum){
            ForBitCalNum = arr[i];
            smallBit = i;
        }
    }
    cout<<"Smallest Number Bit in Array is:"<<smallBit;

    return 0;
}