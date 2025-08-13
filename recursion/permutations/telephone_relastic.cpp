#include<iostream>
#include<vector>
#include<string>
using namespace std;

// for any digit gives the coressponding numbers..
string getCharsForDigit(char digit) {
    switch(digit) {
        case '2': return "abc";
        case '3': return "def";
        case '4': return "ghi";
        case '5': return "jkl";
        case '6': return "mno";
        case '7': return "pqrs";
        case '8': return "tuv";
        case '9': return "wxyz";
        default: return "";  // For '0' and '1' or any invalid input
    }
}

vector<string> helperletterCombinations(string p, string up) {

    vector<string> ans;

    if(up.empty()) {
      ans.push_back(p);
      return ans;
    }

    // Get the digit and corresponding characters
    string chars = getCharsForDigit(up[0]);

    // Recursively generate combinations
    for(char ch : chars) {
      vector<string> previous = helperletterCombinations(p + ch, up.substr(1));
      ans.insert(ans.end(), previous.begin(), previous.end());
    }

    return ans;
}

vector<string> letterCombinations(string p) {
    vector<string> ans = helperletterCombinations("",p);
    
    for(int i=0;i<ans.size();i++){
      string curr = ans[i];
      if(curr.empty()){
        ans.clear();
      }
    }

    return ans;
}


int main(){
string str="29";
vector<string> ans=letterCombinations(str);

for (int i = 0; i < ans.size(); i++){
      cout << ans[i] << " ";
}
  

return 0;
}