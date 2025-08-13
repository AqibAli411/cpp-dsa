#include <bits/stdc++.h>
using namespace std;

void rotate(vector<vector<int>>& matrix) {
    int n = matrix.size();
    vector<vector<int>> rotated(n, vector<int>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            rotated[j][n - i - 1] = matrix[i][j];
        }
    }

    matrix = rotated;
}



void rotateOptimal(vector<vector<int>>& matrix) {
    int n = matrix.size();

    // transpose of the matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            // or j = i+1
            if(i<j) swap(matrix[i][j],matrix[j][i]); 
        }
    }

    // reverse each row of the matrix to obtain the desired result
    for(int k = 0;k<n;k++){
        reverse(matrix[k].begin(),matrix[k].end());
    }
}




int main(){
    
  return 0;
}