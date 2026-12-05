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

        bool isvalid = false;

        int start = 0;
        int end = col -1;

        while(start < row && end >= 0){
            if(target == vec[start][end]){
                isvalid = true;
                break;
            }
            else if(target > vec[start][end]){
                start ++;
            }
            else {
                end--;
            }
        }
        cout<<"Validity is:"<<isvalid;

    return 0;
}