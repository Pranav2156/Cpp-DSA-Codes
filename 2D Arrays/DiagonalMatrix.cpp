#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<climits>

using namespace std;

int main(){
    int row,col;
    pair<int,int> p1 = {0,0};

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

    int MaxSum = 0;

    // for(int i = 0;i<row;i++){
    //     for(int j = 0;j<col;j++){
    //         if(i == j){
    //             MaxSum += vec[i][j];
    //         }
    //         else if( j == row - i -1){
    //             MaxSum += vec[i][j];

    //         }   
    //     }
    // }

    for(int i = 0;i<row;i++){
        MaxSum += vec[i][i];
        if( i != row-i-1){
            MaxSum += vec[i][row-i-1];
        }
    }
    cout<<"Max Diagonal Sum is:"<<MaxSum;

    return 0;
}