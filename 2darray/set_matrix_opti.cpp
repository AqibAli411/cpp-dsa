#include <bits/stdc++.h>
using namespace std;

void setZeroes(vector<vector<int>>& matrix) {
        // vector<int> col(matrix[0].size(),0);  -> matrix[i][...]
        // vector<int> row(matrix.size(),0);     -> matrix[...][j]

        int col0 = 1;
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if(matrix[i][j]==0){
                    matrix[i][0] = 0;

                    if(j!=0)
                    matrix[0][j] = 0;
                    else
                    col0 = 0;
                }
            }
        }

        for(int i=1;i<matrix.size();i++){
            for(int j=1;j<matrix[0].size();j++){
                if(matrix[i][0]==0 || matrix[0][j]==0){
                    matrix[i][j] = 0;
                }
            }
        }

        if(matrix[0][0] == 0){
            for(int j=0;j<matrix[0].size();j++) matrix[0][j] = 0;
        }
        if(col0 == 0){
            for(int i=0;i<matrix.size();i++) matrix[i][0] = 0;
        }
    }




int main(){
    
  return 0;
}