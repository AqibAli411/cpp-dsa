#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> construct2d(vector<int> vec,int n,int m){
int row,col;
vector<vector<int>> matrix(n, vector<int>(m));

if(n*m==vec.size()){

for(int i=0;i<vec.size();i++){   
  row=i/m;                       
  col=i%m;
    for(int j=0;j<n;j++){
        matrix[row][col]=vec[i];
    }
  }
  return matrix;
}
 else{
   return matrix;
 }

}
int main(){
 
 vector<int> vec = {1,2,3,4};
 vector<vector<int>> result = construct2d(vec,1,4);

 for(int i=0;i<result.size();i++){
  for(int j=0;j<result.size();j++){
    cout<<result[i][j]<<" ";  
  }
  cout<<endl;

 }

  return 0;
}