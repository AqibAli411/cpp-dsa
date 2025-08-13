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



int Queens(vector<vector<bool>> &board , int row){

// base case : when all rows are used
if(row==board.size()){
    display(board);
    return 1;
}

int count=0;
// this will check for each coloumn if Queen is not safe in one coloumn , it will go into second
for(int col=0;col<board.size();col++){
    if(isSafe(board,row,col)){
        // marking it true
        board[row][col]=true;
        count += Queens(board,row+1);
        //backtracking : this means we will unvist the visted cell..
        board[row][col]=false;

    }
}


return count;


}


int main(){

   int n=4;
   vector<vector<bool>> board(n, vector<bool>(n, false));
   cout<<"The total number of solutions: "<<Queens(board, 0);

  return 0;
}