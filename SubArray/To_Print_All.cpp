#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> arr;
    int size;

    cout<<"Enter size of array:"<<endl;
    cin>>size;

    for(int i = 0;i<size;i++){
        arr.push_back(i);
    }
    // for(int item:arr){
    //     cout<<item<<" ";
    // }

    for(int str=0;str<size;str++){
        for(int end=str;end <size;end ++){
            for(int i = str;i<=end;i++){
                cout<<arr[i];
            }
            cout<<" ";
        }
        cout<<endl;
    }


    return 0;
}