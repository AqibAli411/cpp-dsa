#include<iostream>
#include<vector>
#include<string>
using namespace std;

vector<string> telephone_numbers(string p,string up){

vector<string> ans;

    if(up.empty()){
        ans.push_back(p);
        return ans;
    } 
    
    //getting the digit in int form from string
    int digit = int(up[0]-'0');

    for(int i=(digit-1)*3;i<3*digit;i++){
     //getting desired character...
     char ch = char('a'+i);
     vector<string> previous = telephone_numbers(p+ch,up.substr(1));
     ans.insert(ans.end(),previous.begin(),previous.end());
    }
  return ans;
}



int main(){
string str="";
vector<string> ans=telephone_numbers("",str);

for (int i = 0; i < ans.size(); i++){
      cout << ans[i] << " ";
}
  

return 0;
}