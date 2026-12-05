#include<iostream>

using namespace std;

int sum(int arr[],int size){
    int sum=0;
    for(int i = 0;i<size;i++){
        sum += arr[i];
    }
    return sum;
}
int mul(int arr[],int size){
    int Mul=1;
    for(int i = 0;i<size;i++){
        Mul *= arr[i];
    }
    return Mul;
}

int main(){
    int arr[4];
    int size = 4;

    cout<<"Enter values in array:";
    for(int i = 0;i<4;i++){
        cin>>arr[i];
    }

    int SumArr = sum(arr,size);
    int MulArr = mul(arr,size);
    cout<<"Sum of Array is:"<<SumArr<<endl;
    cout<<"Multiplication of Array is:"<<MulArr;


    return 0;
}