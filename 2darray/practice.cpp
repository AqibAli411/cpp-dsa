#include <iostream>
using namespace std;
 
void printarr(int mat[][3],int n,int m){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<mat[i][j]<<" ";
       }
    }      
}

int sevenscounter(int mat[][3],int n,int m){
int counter=0;
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        if(mat[i][j]==7){
            counter++;
        }
    }
}
return counter;

}


int main(){

 int matrix[2][3] = {{4,7,8},{8,8,7}};
cout<<sevenscounter(matrix,2,3);
  return 0;
}