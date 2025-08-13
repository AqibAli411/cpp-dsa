#include <iostream>
using namespace std;

// void printarr(int mat[][3],int n,int m){
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             cout<<mat[i][j]<<" ";
//        }
//     }      
// }

void transpose(int mat[][3],int n,int m){

int trans[m][n];

for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
    trans[j][i]=mat[i][j];
}
}
 for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<trans[i][j]<<" ";
       }
       cout<<endl;
    }
}

int main(){

 int matrix[2][3] = {{4,7,8},{8,8,7}};
transpose(matrix,2,3);

  return 0;
}