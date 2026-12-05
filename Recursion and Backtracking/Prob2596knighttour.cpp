#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

bool tour(vector<vector<int>> &board,int row,int col,int expValue){
    if(row < 0 || col < 0||row>board.size()-1|| col>board.size()-1 || board[row][col] != expValue){
        return false;
    }
    if(expValue == (board.size()*board.size())-1){
        return true;
    }


    bool pos1 = tour(board,row-2,col+1,expValue+1);
    bool pos2 = tour(board,row-1,col+2,expValue+1);
    bool pos3 = tour(board,row+1,col+2,expValue+1);
    bool pos4 = tour(board,row+2,col+1,expValue+1);
    bool pos5 = tour(board,row+2,col-1,expValue+1);
    bool pos6 = tour(board,row+1,col-2,expValue+1);
    bool pos7 = tour(board,row-1,col-2,expValue+1);
    bool pos8 = tour(board,row-2,col-1,expValue+1);

    return pos1 || pos2 || pos3 || pos4 || pos5 || pos6 || pos7 || pos8;

}

int main(){
    vector<vector<int>> board = {
    {0, 11, 16, 5, 20},
    {17, 4, 19, 10, 15},
    {12, 1, 8, 21, 6},
    {3, 18, 23, 14, 9},
    {24, 13, 2, 7, 22}
};

    bool isvalid =  tour(board,0,0,0);

    if(isvalid){
        cout<<"Condition is true";
    }
    else{
        cout<<"Condition is false";
    }

    return 0;
}