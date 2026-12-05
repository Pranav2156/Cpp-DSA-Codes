#include<iostream>

using namespace std;

int main(){
    int size;
    char ch = 'A';
    cout<<"Enter Size:";
    cin>>size;
    for(int i = 0;i<size;i++){
        for(int j = 0;j<size;j++){
            cout<<ch<<" ";
            ch++;
        }
        cout<<endl;
    }

    return 0;
}