#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){
    vector<int> vec;
    int size;
    cout<<"Enter size of array:";
    cin>>size;
    cout<<"Enter values in vector"<<endl;
    for(int i = 0;i<size;i++){
        int j;
        cin>>j;
        vec.push_back(j);
    }
    cout<<"Current values in array are"<<endl;
    for(int item:vec){
        cout<<item<<" ";
    }

    cout<<endl;

    sort(vec.begin(),vec.end(),[](int num1,int num2){
        int Bit1 = __builtin_popcount(num1);
        int Bit2 = __builtin_popcount(num2);

        if(Bit1 == Bit2){
            return num1 < num2;
        }
        return Bit1<Bit2;
    });

    cout<<"After Performing operations"<<endl;

    for(int item:vec){
        cout<<item<<" ";
    }
    return 0;
}