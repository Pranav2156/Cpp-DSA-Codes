#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    int row,col,target;
    pair<int,int> p1 = {0,0};

    cout<<"Enter Target to find:";
    cin>>target;

    cout<<"Enter size of row:";
    cin>>row;
    cout<<"Enter size of col:";
    cin>>col;

    vector<vector<int>> vec(row,vector<int>(col));

    for(int i = 0;i<row;i++){
        for(int j = 0;j<col;j++){
            cin>>vec[i][j];
        }
    }


    for(auto ForRow:vec){
        for(auto val:ForRow){
            cout<<val<<" ";
        }
        cout<<endl;
    }

    for(int i = 0;i<row;i++){
        for(int j = 0;j<col;j++){
            if(vec[i][j] == target){
               p1.first = i;
               p1.second = j;
            }
        }
    }

    cout<<"["<<p1.first<<","<<p1.second<<"]";

    return 0;
}