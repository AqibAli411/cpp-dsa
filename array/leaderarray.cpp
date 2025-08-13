#include <bits/stdc++.h>
using namespace std;

vector<int> leaderarray(vector<int> vec){
    vector<int> ans;

    bool isgreater = true;
    for(int i=0;i<vec.size();i++){
        for(int j=i+1;j<vec.size();j++){
            if(vec[j]>vec[i]){
                isgreater = false;
                break;
            }
        }
        if(isgreater) ans.push_back(vec[i]);
    }

    ans.push_back(vec[vec.size()-1]);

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