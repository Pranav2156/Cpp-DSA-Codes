#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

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

    int srow = 0,erow = row-1,scol = 0,ecol = col-1;
    vector<int> ans;

    while(srow <= erow && scol <= ecol){
        for(int i = scol;i<=ecol;i++){
            ans.push_back(vec[srow][i]);
        }
        for(int j = srow + 1;j<= erow;j++){
            ans.push_back(vec[j][ecol]);
        }
        for(int k = ecol -1;k>=scol;k--){
            if(srow == erow){
                break;
            }
            ans.push_back(vec[erow][k]);
        }
        for(int l = erow -1;l>= srow+1;l--){
            if(scol == ecol){
                break;
            }
            ans.push_back(vec[l][scol]);
        }
        scol++;
        ecol--;
        srow++;
        erow--;
    }

    for(int item:ans){
        cout<<item<<" ";
    }

    return 0;
}