#include<iostream>
#include<vector>
#include<string>
using namespace std;

void printsudoku(vector<vector<int>> &board){
    for(auto row : board){
        for(int num :row){
            cout<<num<<" ";
        }
        cout<<endl;
    }

}


bool isSafe(vector<vector<int>> &board,int row,int col,int dig){

 //row case
 
    for(int j=0;j<board[0].size();j++){
        if(board[row][j]==dig){
            return false;
        } 
    }

 //coloum case
    
    for(int i=0;i<board.size();i++){
        if(board[i][col]==dig){
            return false;
        } 
    }
 
 //3x3 grid..

   // these are the starting co-ordinates of grid

   int newRow = (row/3)*3; //* or int newRow = row - row%3;
   int newCol = (col/3)*3;
   
   for(int i=newRow;i<newRow+3;i++){
       for(int j=newCol;j<newCol+3;j++){
           if(board[i][j]==dig){
            return false;
           }
       }
   }

 return true;

}


bool sudokusolver(vector<vector<int>> &board,int row , int col){

    if(row==board.size()){
       printsudoku(board);
       return true;
    }

    int newRow = row;
    int newCol = col+1;

    if(col == board[0].size()){
       int newRow = row+1;
       int newCol = 0;
       sudokusolver(board,newRow,newCol);
    }

    // jo call aye hai zero wale ke taraf se use ko continue rakho
    if(board[row][col] != 0){
       return sudokusolver(board,newRow,newCol);
    }


    for (int dig=1;dig<=9;dig++){

        if(isSafe(board,row,col,dig)){
           board[row][col]=dig;
          
          if(sudokusolver(board,newRow,newCol)){
              return true;
           }

           board[row][col]=0;
        }
    }
  // jab sara digits safe na ho then false bejo tah ke line-85 run
  return false;
}





int main(){
   
   vector<vector<int>> board ={ {3, 1, 6,  5, 2, 8,  4, 9, 7},
                                {5, 2, 9,  0, 0, 0,  0, 0, 0},
                                {0, 8, 7,  0, 0, 0,  0, 3, 1},
                                {0, 0, 3,  0, 1, 0,  0, 8, 0},
                                {9, 0, 0,  8, 6, 3,  0, 0, 5},
                                {0, 5, 0,  0, 9, 0,  6, 0, 0}, 
                                {1, 3, 0,  0, 0, 0,  2, 5, 0},
                                {0, 0, 0,  0, 0, 0,  0, 7, 4},
                                {0, 0, 5,  2, 0, 6,  3, 0, 0} };
   
   sudokusolver(board,0,0);

return 0;
}