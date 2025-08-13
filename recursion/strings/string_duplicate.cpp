#include<iostream>
#include<vector>
#include<string>
using namespace std;



void helpRDL(string &p,string up,vector<bool> &checkit){

if(up.empty()){
  return;
}

int indx = up[0]-'a'; 

if(checkit[indx]){
  checkit[indx]=false;
  p+=up[0];
}

  helpRDL(p,up.substr(1),checkit);

}

string removeDuplicateLetters(string s) {
  vector<bool> checkit(26,true);
  string ans;
  helpRDL(ans,s,checkit);    
  return ans;
}

int main(){
  string str="bcabc";
  string ans;
  ans = removeDuplicateLetters(str);
  cout<<ans;

  return 0;
}