#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

bool isSafe(vector<string> &temp,int row,int col,int n){
    for(int i = 0;i<n;i++){
        if(temp[i][col] == 'Q'){
            return false;
        }
    }
    for(int i = row,j = col;i>=0 && j>=0;j--,i--){
        if(temp[i][j] == 'Q'){
            return false;
        }
    }
    for(int i = row,j= col;i>=0 && j<n;i--,j++){
        if(temp[i][j] == 'Q'){
            return false;
        }
    }
    return true;
}

void queen(vector<vector<string>> &ans,vector<string> &temp,int row,int col,int n){
    if(row == n){
        ans.push_back(temp);
        return;
    }

    for(int i = 0;i<n;i++){
        if(isSafe(temp,row,i,n)){
            temp[row][i] = 'Q';
            queen(ans,temp,row+1,col,n);
            temp[row][i] = '0';
        }
    }
}

int main(){
    vector<vector<string>> ans;
    int n;
    cout<<"Enter size of board:";
    cin>>n;
    vector<string> temp(n,string(n,'0'));

    int row = 0;
    int col = n;

    queen(ans,temp,row,col,n);

    cout<<"Board is:"<<endl;

    for(auto row:ans){
        for(auto val:row){
            cout<<val<<endl;
        }
        cout<<endl;
    }
    cout<<"Count is:"<<ans.size();


    return 0;
}