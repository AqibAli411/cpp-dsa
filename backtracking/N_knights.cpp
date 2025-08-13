#include<iostream>
#include<vector>
#include<string>
using namespace std;


void display(vector<vector<bool>> &board){
    for(auto row : board){
        for(int num : row){
            if(num){
            cout<<'K'<<' ';
            }
            else{
            cout<<'X'<<' ';
            }
        }
        cout<<endl;
    }
    cout<<endl;
}

bool isvalid(vector<vector<bool>> &board,int row,int col){
    return row>=0 && row<board.size() && col>=0 && col<board[0].size();
}



bool isSafe(vector<vector<bool>> &board, int row, int col) {
    // All possible knight moves
    vector<pair<int, int>> moves = {
        {-2, 1}, {-2, -1}, {-1, 2}, {-1, -2},
        {2, 1}, {2, -1}, {1, 2}, {1, -2} 
    };
    
    for (const auto &move : moves) {
        int newRow = row + move.first;
        int newCol = col + move.second;
        if (isvalid(board, newRow, newCol) && board[newRow][newCol]) {
            return false;
        }
    }
    return true;
}


void Knights(vector<vector<bool>> &board, int col){

if(col==board[0].size()){
    display(board);
    return;
}

for(int row=0;row<board.size();row++){
    if(isSafe(board,row,col)){
       board[row][col]=true;
       Knights(board,col+1);
       board[row][col]=false;
    }
}


}








int main(){
int n=4;
vector<vector<bool>> board(n, vector<bool>(n, false));
Knights(board, 0);


return 0;
}