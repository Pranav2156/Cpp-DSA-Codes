#include<iostream>

using namespace std;

int main(){
    int arr1[5];
    int arr2[5];
    int size = 5;
    int inter = 0;

    cout<<"Enter values in array1:"<<endl;
    for(int i=0;i<size;i++){
        cin>>arr1[i];
    }

    cout<<"Enter values in array2:"<<endl;
    for(int i=0;i<size;i++){
        cin>>arr2[i];
    }

    cout<<"Common Numbers Between two arrays are:"<<endl;
    for(int i = 0;i<size;i++){
        int a1 = arr1[i];
        for(int j = 0;j<size;j++){
            int a2 = arr2[j];
            if(a1 == a2){
                cout<<a1<<endl;
            }
        }
    }


    return 0;
}