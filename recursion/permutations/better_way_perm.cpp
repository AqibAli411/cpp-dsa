#include<iostream>
#include<vector>
#include<string>
#include <unordered_set>
using namespace std;


 // for string up="abc";
void permute(string p,string up,vector<vector<string>> &ans){


if(up.empty()){
    vector<string> temp;
    temp.push_back(p);
    ans.push_back(temp);
    return;
}
unordered_set<char> checker;

for(int i=0;i<up.size();i++){

if(checker.find(up[i]) == checker.end())
{
  checker.insert(up[i]);

  string new_up = up.substr(0,i)+up.substr(i+1);

  string new_p = p+up[i];

  permute(new_p,new_up,ans);
}

}



 
}


int main(){

string str = "aac";
vector<vector<string>> ans;
permute("",str,ans);

for (int i = 0; i < ans.size(); i++) {
    for (int j = 0; j < ans[i].size(); j++)
      cout << ans[i][j] << " ";
    cout << endl;
  }


return 0;
}