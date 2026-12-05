#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> arr;
    int size,find;
    cout<<"Enter size:";
    cin>>size;

    cout<<"Enter Number you want to find from 0 to "<<size<<endl;
    cin>>find;

    for(int i = 0;i<size;i++){
        arr.push_back(i);
    }
    for(int item:arr){
        cout<<item<<" ";
    }
    cout<<endl;

    for(int item:arr){
        if(item == find){
            cout<<"Number is found"<<endl;
            break;
        }
        
    }

    return 0;
}