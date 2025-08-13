#include<iostream>
#include<vector>
#include<string>
using namespace std;


int MazeCount(int i,int j,int count){

// when ever we reach on last coloum or last row , we then know we can reach so this is counted..
if(i==1 && j==1){
  count++;
  return count;
}

if(i>1){
  count = MazeCount(i-1,j,count);
}

if(j>1){
  count = MazeCount(i,j-1,count);
}

return count;
}






int MazeCountRet(int i,int j){

// when ever we reach on last coloum or last row , we then know we can reach so this is counted..
if(i==1 || j==1){
  return 1;
}

int count = 0;

if(i>1){
  count = count + MazeCountRet(i-1,j);
}

if(j>1){
  count = count + MazeCountRet(i,j-1);
}

return count;

}







void MazePath(string p,int i,int j){

if(i==1 && j==1){
  cout<<p<<endl;
  return;
}

if(i>1){
  MazePath('D'+p,i-1,j); 
}

if(j>1){
  MazePath('R'+p,i,j-1);
}

}






vector<string> MazePathRet(string p,int i,int j){

if(i==1 && j==1){
  return {p};
}

vector<string> ans;

if(i>1){
  vector<string> perv1 = MazePathRet('D'+p,i-1,j);
  ans.insert(ans.end(),perv1.begin(),perv1.end());
}

if(j>1){
  vector<string> perv1 = MazePathRet('R'+p,i,j-1);
  ans.insert(ans.end(),perv1.begin(),perv1.end());
}

  return ans;

}







vector<string> MazePathRetDiag(string p,int i,int j){

if(i==1 && j==1){
  return {p};
}

vector<string> ans;

if(i>1 && j>1){
  vector<string> perv3 = MazePathRetDiag('T'+p,i-1,j-1);
  ans.insert(ans.end(),perv3.begin(),perv3.end());
}

if(i>1){
  vector<string> perv2 = MazePathRetDiag('D'+p,i-1,j);
  ans.insert(ans.end(),perv2.begin(),perv2.end());
}

if(j>1){
  vector<string> perv3 = MazePathRetDiag('R'+p,i,j-1);
  ans.insert(ans.end(),perv3.begin(),perv3.end());
}

  return ans;

}








vector<string> pathrestriction(string p,int i,int j,vector<vector<bool>> block ){

if(i==block.size()-1 && j==block[0].size()-1){
  return {p};
}

vector<string> ans;

if(!block[i][j]){
  return ans;
}

if(i<block.size()-1){
  vector<string> perv1 = pathrestriction('D'+p,i+1,j,block);
  ans.insert(ans.end(),perv1.begin(),perv1.end());
}

if(j<block[0].size()-1){
  vector<string> perv1 = pathrestriction('R'+p,i,j+1,block);
  ans.insert(ans.end(),perv1.begin(),perv1.end());
}

  return ans;

}






vector<string> allpaths(string p,int i,int j,vector<vector<bool>> block ){

if(i==block.size()-1 && j==block[0].size()-1){
  return {p};
}

vector<string> ans;

if(!block[i][j]){
  return ans;
}


block[i][j] = false;


if(i<block.size()-1){
  vector<string> perv1 = allpaths('D'+p,i+1,j,block);
  ans.insert(ans.end(),perv1.begin(),perv1.end());
}

if(i>0){
  vector<string> perv2 = allpaths('U'+p,i-1,j,block);
  ans.insert(ans.end(),perv2.begin(),perv2.end());
}

if(j<block[0].size()-1){
  vector<string> perv3 = allpaths('R'+p,i,j+1,block);
  ans.insert(ans.end(),perv3.begin(),perv3.end());
}

if(j>0){
  vector<string> perv4 = allpaths('L'+p,i,j-1,block);
  ans.insert(ans.end(),perv4.begin(),perv4.end());
}

//backtracking...
block[i][j] = true;

  return ans;

}














int main(){

// cout<<MazeCount(3,3,0);
// MazePath("",3,3);

// vector<string> ans = MazePathRet("",3,3);

// for(auto& k: ans){
//   cout<<k<<" ";
// }

// vector<string> ans = MazePathRetDiag("",3,3);

// for(auto& k: ans){
//   cout<<k<<" ";
// }

// cout<<MazeCountRet(3,3);


vector<vector<bool>> block ={
  {true,true,true},
  {true,true,true},
  {true,true,true}
};

vector<string> ans = allpaths("",0,0,block);
for(auto& k: ans){
   cout<<k<<" ";
}





return 0;
}





