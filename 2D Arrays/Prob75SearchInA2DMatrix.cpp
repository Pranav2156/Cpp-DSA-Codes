#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

bool ColumnChecker(vector<vector<int>>& matrix, int target,int MidRow,int size){
    int start = 0;
    int end = size -1;
    while(start <= end){
        int mid = start + (end - start)/2;
        if(target == matrix[MidRow][mid]){
            return true;
        }
        else if(target > matrix[MidRow][mid]){
            start = mid +1;
        }
        else{
            end = mid-1;
        }
    }
    return false;
}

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
    int end = row -1;

    while(start <= end){
        int mid = start + (end - start)/2;

        if(target >= vec[mid][0] && target <= vec[mid][col-1]){
        isvalid =  ColumnChecker(vec,target,mid,col);
        break;
        }
        else if(target > vec[mid][col-1]){
            start = mid +1;
        }
        else{
            end = mid -1;
        }
    }

    cout<<"Value checker:"<<isvalid;

    return 0;
}