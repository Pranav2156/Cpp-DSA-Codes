#include<iostream>

using namespace std;

int main(){
     int size;
    cout<<"Enter size of pattern:";
    cin>>size;

    char ch = 'A';
    for(int i=0;i<size;i++){
        for(int j=0;j<i+1;j++){
            cout<<" ";
        }
        for(int k =0;k<size-i;k++){
            cout<<ch;
        }
        ch++;
        cout<<endl;
    }

    return 0;
}