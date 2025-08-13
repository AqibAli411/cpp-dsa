#include <iostream>
using namespace std;

int sumrow2(int mat[][3],int n,int m){
int sum=0;
for(int j=0;j<m;j++){
    sum+=mat[1][j];
}
return sum;
}

int main(){

 int matrix[2][3] = {{4,7,8},{8,8,7}};
cout<<sumrow2(matrix,2,3);
  return 0;
}