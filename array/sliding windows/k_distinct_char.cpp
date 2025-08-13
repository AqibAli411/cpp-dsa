#include <bits/stdc++.h>
using namespace std;

int longestKSubstr(string s, int k) {
        
    int maxlen = -1;
        
    for(int i=0;i<s.size();i++){
        unordered_set<char> st;
        for(int j=i;j<s.size();j++){
            st.insert(s[j]);
            if(st.size()>k){
                break;
            }
                
            if(st.size()==k) maxlen = max(maxlen,j-i+1);
        }
    }
        
    return maxlen;
        
}

int longestKSubstrOptimal(string s, int k) {
        
    int i=0,j=0,maxlen=-1;
    unordered_map<char,int> mp;   //[alphabet , ferquency]
        
    while(j<s.size()){

        mp[s[j]]++;
        if(mp.size()>k){
            mp[s[i]]--;
            if(mp[s[i]] == 0) mp.erase(s[i]);
            i++;
        }
            
        if(mp.size()==k){
            maxlen = max(maxlen,j-i+1);
        }
        j++;
    }
        
    return maxlen;
        
}

//NOTE : for atmost K unique characters replace = with <=


int main(){
    
  return 0;
}