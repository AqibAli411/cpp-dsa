#include <bits/stdc++.h>
using namespace std;

void reverse(vector<int> &arr){
    int i=0;
    int j=arr.size()-1;
    while(i<j){
        swap(arr[i],arr[j]);
        i++;
        j--;
    }
}

void transpose(vector<vector<int>> &arr){
    for(int i=0;i<arr.size();i++){
        for(int j=0;j<arr[i].size();j++){
            if(i<j){
                swap(arr[i][j],arr[j][i]);
            }
        }
    }
}

void print(vector<vector<int>> arr){
    for(auto itr : arr){
        for(int num : itr){
            cout<<num<<" ";
        }
        cout<<endl;
    }
}

void rotate(vector<vector<int>>& matrix) {
    transpose(matrix);
    for(int i=0;i<matrix.size();i++){
        reverse(matrix[i]);
    }
}

vector<int> spiralOrder(vector<vector<int>>& matrix) {
    vector<int> ans;
    int srow = 0;
    int erow = matrix.size()-1;
    int scol = 0;
    int ecol = matrix[0].size()-1;

    while(srow<=erow && scol<=ecol){

       
        //the top layer must be added
        for(int j=scol;j<=ecol;j++){
            ans.push_back(matrix[srow][j]);
        }
        

        //the right side layer
        for(int i=srow+1;i<=erow;i++){
            ans.push_back(matrix[i][ecol]);
        }

        if(srow!=erow || scol==ecol){
        //the bottom side 
            for(int j=ecol-1;j>=scol;j--){
                ans.push_back(matrix[erow][j]);
            }
        }
        if(scol != ecol || srow == erow){
        //the left layer
            for(int i=erow-1;i>srow;i--){
                ans.push_back(matrix[i][scol]);
            }
        }

        srow++;
        scol++;
        ecol--;
        erow--;
    }

    return ans;
}




//set matrix zero
void setZeroes(vector<vector<int>>& mat) {
    vector<pair<int,int>> pos;
    
    //O(nm)
    for(int i=0;i<mat.size();i++){
        for(int j=0;j<mat[i].size();j++){
            if(mat[i][j]==0){
                pos.push_back(make_pair(i,j));
            }
        }
    }

    //O()
    for(int i=0;i<pos.size();i++){
        int first = pos[i].first;
        int second = pos[i].second;
        for(int k=0;k<mat.size();k++){
            for(int l=0;l<mat[k].size();l++){
                if(l==second || k == first)
                    mat[k][l] = 0;
            }
        }
    }

}


void setZeroesOptimize(vector<vector<int>>& mat) {
    vector<bool> rowcheck(mat.size(),true);
    vector<bool> colcheck(mat[0].size(),true);

    for(int i=0;i<mat.size();i++){
        for(int j=0;j<mat[i].size();j++){
            if(mat[i][j] == 0){
                rowcheck[i] = false;
                colcheck[j] = false;
            }
        }
    }

    for(int i=0;i<mat.size();i++){
        for(int j=0;j<mat[i].size();j++){
            if(!rowcheck[i] || !colcheck[j]){
                mat[i][j] = 0;
            }
        }
    }

}


void setzerosBest(vector<vector<int>> &mat){
    int firstElement = mat[0][0];
    //use the first row and coloumn of the matrix as the rowcheck and colcheck
    for(int i=0;i<mat.size();i++){
        for(int j=0;j<mat[i].size();j++){
            if(mat[i][j]==0){
                if(j==0)
                    firstElement = 0;   
                else
                    mat[0][j] = 0;

                mat[i][0] = 0;
            }
        }
    }

    for(int i=1;i<mat.size();i++){
        for(int j=1;j<mat[i].size();j++){
            if(mat[0][j]==0 || mat[i][0]==0){
                mat[i][j]=0;
            }
        }
    }


    if(mat[0][0] == 0){
        for(int i = 1;i<mat[0].size();i++) mat[0][i] = 0;
    }

    if(firstElement == 0){
        for(int i = 1;i<mat.size();i++) mat[i][0] = 0;
    }


}




int main(){
    
    vector<vector<int>> mat = 
    {
        {1,0,3,4},
        {5,6,7,8},
        {9,10,11,12}
    };
    setZeroesOptimize(mat);
    print(mat);
    // vector<int> ans = spiralOrder(mat);
    // for(int i=0;i<ans.size();i++){
    //     cout<<ans[i]<<" ";
    // }

    

  return 0;
}