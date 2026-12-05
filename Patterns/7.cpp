#include<iostream>

using namespace std;

int main(){
    int size;
    char ch = 'A';
    cout<<"Enter size:";
    cin>>size;

    for(int i = 0;i<size;i++){
        for(int j = 0;j<(i+1);j++){
            cout<<ch<<" ";
        }
        cout<<endl;
        ch++;
    }

    return 0;
}