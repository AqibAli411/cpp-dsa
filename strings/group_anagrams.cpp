#include <bits/stdc++.h>
using namespace std;

bool isAnagram(string s , string t){
    if(s.size()!=t.size()) return false;

    int freq1[26] = {0};
    int freq2[26] = {0};


    for(int i=0;i<s.size();i++){
        freq1[s[i]-'a']+=1;
        freq2[t[i]-'a']+=1;
    }
    
    for(int i = 0;i<26;i++){
        if((freq1[i]==0 && freq2[i]!=0) || (freq1[i]!=freq2[i])) return false;
    }

    return true;
}

vector<vector<string>> groupAnagrams(vector<string>& str) {
    vector<vector<string>> ans;
    if(str.size() == 0) return {{""}};
    if(str.size() == 1) return {{str[0]}};

    vector<bool> avoid(str.size(),true);

    for(int i=0;i<str.size();i++){
        if(avoid[i]){
            vector<string> temp;
            temp.push_back(str[i]);
            for(int j=i+1;j<str.size();j++){
                if(avoid[j]){
                    if(isAnagram(str[i],str[j])){
                        temp.push_back(str[j]);
                        avoid[j] = false;
                    }
                }
            }
            ans.push_back(temp); 
        }  
    }

    return ans;
}

//Most optimal and best approch so far
vector<vector<string>> groupAnagrams_optimal(vector<string>& str) {
    unordered_map<string,vector<string>> mpp;
    vector<vector<string>> ans;
    for(auto x : str){
        string word = x;
        sort(word.begin(),word.end());
        mpp[word].push_back(x);
    }

    for(auto itr : mpp){
        ans.push_back(itr.second);
    }

    return ans;
}


int main(){
   
  return 0;
}