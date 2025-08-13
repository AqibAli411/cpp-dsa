#include <bits/stdc++.h>
using namespace std;

    vector<pair<int,int>> search(vector<vector<int>> matrix){
        vector<pair<int,int>> ans;
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if(matrix[i][j]==0){
                    ans.push_back(make_pair(i,j));
                }
            }
        }
        return ans;
    }

    // TC -> O(nm + no of zero * 2) 
    void setZeroes(vector<vector<int>>& matrix) {
        vector<pair<int,int>> zeros = search(matrix);
        for(auto itr : zeros){
            int row = itr.first;
            int col = itr.second;

            //set complete row equal to zero
            for(int j=0;j<matrix[0].size();j++){
                matrix[row][j] = 0;
            }

            //set complete col equal to zero
            for(int i=0;i<matrix.size();i++){
                matrix[i][col] = 0;
            }
           
        }
    }

        void setZeroes2(vector<vector<int>>& matrix) {
        vector<int> col(matrix[0].size(),0);
        vector<int> row(matrix.size(),0);

        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if(matrix[i][j]==0){
                    col[j] = 1;
                    row[i] = 1;
                }
            }
        }

        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if(row[i] || col[j]){
                    matrix[i][j] = 0;
                }
            }
        }
    }

int main(){
   
  return 0;
}