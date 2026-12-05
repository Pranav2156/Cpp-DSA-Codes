#include<iostream>

using namespace std;

int main(){
    int size,num=1;
    cout<<"Enter size:";
    cin>>size;
    for(int i = 0;i<size;i++){
        for(int j= 0;j<i+1;j++){
            cout<<num<<" ";
        }
        cout<<endl;
        num++;
    }

    // Another Method

    //  for(int i = 0;i<size;i++){
    //     for(int j= 0;j<i+1;j++){
    //         cout<<(i+1);
    //     }
    //     cout<<endl;
    
    // }


    return 0;
}