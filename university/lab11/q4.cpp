#include <bits/stdc++.h>
using namespace std;


void print(vector<vector<int>> temp){
    for(int i= 0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<temp[i][j]<<" ";
        }
        cout<<endl;
    }
}

void multiply(vector<vector<int>> mat1,vector<vector<int>> mat2){
    vector<vector<int>> res(3,vector<int>(3));
    
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            int value = 0;
            for(int k = 0;k<3;k++){
                value += mat1[i][k] * mat2[k][j];
            }
            res[i][j] = value;
        }
    }
    print(res);
}

int main(){

    vector<vector<int>> mat1 = {{12,8,4},{3,17,14},{9,8,10}};
    vector<vector<int>> mat2 = {{5,19,3},{6,15,9},{7,8,16}};

    multiply(mat1,mat2);

    return 0;
}