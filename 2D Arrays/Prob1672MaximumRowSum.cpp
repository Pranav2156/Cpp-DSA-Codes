#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<climits>

using namespace std;

int main(){
    int row,col;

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

    int MaxSum = INT_MIN;
    
    // for(int i = 0;i<col;i++){  <-- For column Sum
    //     int RowSum = 0;
    //     for(int j = 0;j<row;j++){
    //         RowSum += vec[j][i];
    //     }
    //     MaxSum = max(MaxSum,RowSum);
    // }


     for(int i = 0;i<row;i++){ 
        int RowSum = 0;
        for(int j = 0;j<col;j++){
            RowSum += vec[i][j];
        }
        MaxSum = max(MaxSum,RowSum);
    }


    cout<<"Maximum Sum of Row possible is:"<<MaxSum;

    return 0;
}