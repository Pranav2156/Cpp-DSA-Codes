#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int> vec;
    int ans = 0;

    cout<<"Enter values in vector:"<<endl;

    for(int i = 0;i<5;i++){
        int num;
        cin>>num;
        vec.push_back(num);
    }
    cout<<"Values in vector is:";

    for(int item:vec){
        cout<<item<<" ";
    }
cout<<endl;
for(int item:vec){
    ans ^= item;
}
cout<<"Unique Numbers in arrays:"<<ans;

    return 0;
}