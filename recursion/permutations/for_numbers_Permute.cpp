#include<iostream>
#include<vector>
#include<string>
#include <unordered_set>
using namespace std;



void permute(vector<int> &p,vector<int> &up,vector<vector<int>> &ans){


if(up.empty()){
    ans.push_back(p);
    return;
}

unordered_set<char> checker;

for(int i=0;i<up.size();i++){

if(checker.find(up[i]) == checker.end())
{
  checker.insert(up[i]);

  vector<int> new_up=up; 
  new_up.erase(new_up.begin()+i);

  vector<int> new_p = p;
  new_p.push_back(up[i]);

  permute(new_p,new_up,ans);
}

}



 
}


int main(){

vector<int> str = {1,2,2};
vector<vector<int>> ans;
vector<int> p={};
permute(p,str,ans);

for (int i = 0; i < ans.size(); i++) {
    for (int j = 0; j < ans[i].size(); j++)
      cout << ans[i][j] << " ";
    cout << endl;
  }


return 0;
}