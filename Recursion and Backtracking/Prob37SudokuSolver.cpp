#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
#include<string>

using namespace std;

bool isSafe(vector<vector<char>> &board,int row,int col,int num){
    for(int i = 0;i<9;i++){
        if(board[i][col] == num){
            return false;
        }
    }
    for(int j = 0;j<9;j++){
        if(board[row][j] == num){
            return false;
        } 
    }
    int startRow = (row/3)*3;
    int startCol = (col/3)*3;

    for(int i = startRow;i<=startRow+2;i++){
        for(int j = startCol;j<=startCol+2;j++){
            if(board[i][j] == num){
                return false;
            }
        }
    }
    return true;
}

bool sol(vector<vector<char>> &board,int row,int col){
    if(row == 9){
        return true;
    }
    int nextrow = row;
    int nextcol = col+1;

    if(nextcol == 9){
        nextcol = 0;
        nextrow = row+1;
    }
    if(board[row][col] != '.'){
        return sol(board,nextrow,nextcol);
    }
    for(char i = '1';i<='9';i++){
        if(isSafe(board,row,col,i)){
            board[row][col] = i;
            if(sol(board,nextrow,nextcol)){
                return true;
            }
            board[row][col] = '.';
        }
    }
    return false;

}

int main(){
   vector<vector<char>> board = {
    {'5','3','.','.','7','.','.','.','.'},
    {'6','.','.','1','9','5','.','.','.'},
    {'.','9','8','.','.','.','.','6','.'},
    {'8','.','.','.','6','.','.','.','3'},
    {'4','.','.','8','.','3','.','.','1'},
    {'7','.','.','.','2','.','.','.','6'},
    {'.','6','.','.','.','.','2','8','.'},
    {'.','.','.','4','1','9','.','.','5'},
    {'.','.','.','.','8','.','.','7','9'}
};

    sol(board,0,0);

    cout<<"Board is:"<<endl;

    for(auto row:board){
        for(auto val:row){
            cout<<val<<" ";
        }
        cout<<endl;
    }

    return 0;
}