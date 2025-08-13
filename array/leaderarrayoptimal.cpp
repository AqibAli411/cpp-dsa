#include <bits/stdc++.h>
using namespace std;

vector<int> leaderarray(vector<int> vec){

  int maxi = INT_MIN;
  vector<int> ans;

  //we can also use recursion
    
  for(int i=vec.size()-1;i>=0;i--){
    if(vec[i]>=maxi){
      maxi = vec[i];
      ans.push_back(vec[i]);
    }
  }
  
  return ans;
}



int main(){
    
  vector<int> vec = {10,22,12,3,0,6};

  vector<int> ans = leaderarray(vec);

  for(auto itr : ans){
    cout<<itr<<" ";
  }

  return 0;
}