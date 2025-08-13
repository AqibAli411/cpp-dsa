#include<iostream>
#include<vector>
#include<string>
using namespace std;

// Recurance relation is : T(n) = nT(n-1) + O(n^2)
// Time Complexity : O(n!)

// this will basically check if the element is true => queen , so print Q else X
void display(vector<vector<bool>> &board){
  
    for(auto row : board){
        for(int num : row){
            if(num){
            cout<<'Q'<<' ';
            }
            else{
            cout<<'X'<<' ';
            }
        }
        cout<<endl;
    }
    cout<<endl;
}

// we will desgin a function to check if our current position is safe or not , if it is then true else false
bool isSafe(vector<vector<bool>> &board,int row , int col){

for(int j=0;j<col;j++){
    if(board[row][j]){
        return false;
    }
}


//checking vertial above coloumn
for(int i=0;i<row;i++){
    if(board[i][col]){
        return false;
    }
}

//checking in left half

//this gives basically the no of elements on left side
int maxleft = min(row,col);

//run the loop maxleft times
for(int i=0;i<=maxleft;i++){
    if(board[row-i][col-i]){
        return false;
    }
}

int maxright = min(row,(int)board.size()-col-1);

//run the loop maxright times
for(int i=0;i<=maxright;i++){
    if(board[row-i][col+i]){
        return false;
    }
}

return true;
}



void Queens(vector<vector<bool>> &board , int row,int col,int target){

// base case : when all rows are used
if(target==0){
    display(board);
    return;
}

if(col == board[0].size()){
    return;
}

if(row==board.size()){
    Queens(board,0,col+1,target);
    return;
}


if(isSafe(board,row,col)){
    board[row][col]=true;
    Queens(board,row+1,col,target-1);
    board[row][col]=false;
}


Queens(board,row+1,col,target);


}


int main(){

   int n=4;
   vector<vector<bool>> board(n, vector<bool>(n, false));
   Queens(board, 0,0,n);

  return 0;
}