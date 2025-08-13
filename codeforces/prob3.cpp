#include <bits/stdc++.h>
using namespace std;

bool isValidPalindrome(string str,int i ,int j){

  while(i<j){
    if(str[i]!=str[j]) return false;
    i++;
    j--;
  }
  return true;
  
}


int main(){
  string s;
  cin>>s;
    
  string cond1;
  for(int i=1;i<s.size();i++){
    if(isValidPalindrome,0,i){
      cond1.append(s.substr(0,i));
    }
  }

  cout<<cond1;

  string cond2;


  return 0;
}