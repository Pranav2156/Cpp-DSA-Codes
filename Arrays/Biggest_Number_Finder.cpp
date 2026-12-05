#include<iostream>
#include<climits>

using namespace std;

int main(){
    int arr[5];
    int Big = -INT_MAX;
      int BigBit ;
    int ForBitCalNum = -INT_MAX;


    cout<<"Enter values in array:"<<endl;
    for(int i = 0;i<5;i++){
        cin>>arr[i];
    }
    for(int i = 0;i<5;i++){
        if(arr[i] > Big){
            Big = arr[i];
        }
    }
    cout<<"Biggest Number in Array is:"<<Big<<endl;

        for(int i = 0;i<5;i++){
        if(arr[i]>ForBitCalNum){
            ForBitCalNum = arr[i];
            BigBit = i;
        }
    }
    cout<<"Biggest Number Bit in Array is:"<<BigBit;

    return 0;
}