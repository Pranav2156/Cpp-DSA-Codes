#include<iostream>

using namespace std;

int main(){
    int arr[5];
    int size = 5;

    cout<<"Enter values in array:"<<endl;
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
 
    for(int i = 0;i<size;i++){
        int check = arr[i];
        bool isUnique = true;
        for(int j = 0;j<size;j++){
            if(check == arr[j] && i!=j){
                isUnique = false;
                break;
            }
        }
        if(isUnique == true){
            cout<<"Unique number exists:"<<check;
        }
    }

    return 0;
}