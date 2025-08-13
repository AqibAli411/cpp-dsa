#include <bits/stdc++.h>
using namespace std;

//brute force approch
string minWindow(string s, string t) {
    if(t.size()>s.size()) return "";

    unordered_map<char, int> targetFreq;  // Frequency map for t
    for (char ch : t) targetFreq[ch]++;

    int minlen = INT_MAX;
    int sindex = -1;

    for(int i = 0;i<s.size();i++){
        unordered_map<char,int> mp = targetFreq;

        int count = 0;
        for(int j=i;j<s.size();j++){
            if(mp[s[j]]>0) count++;
            mp[s[j]]--;
            if(count == t.size()){
                if(j-i+1<minlen){
                    minlen = j-i+1;
                    sindex = i;
                    break; 
                }
            }
        }
    }

    return sindex==-1? "" : s.substr(sindex,minlen);

}


string minWindowOptimal(string s, string t) {

    unordered_map<char,int> mp;
    for(int k=0;k<s.size();k++) mp[t[k]]++;

        int i=0,j=0;
        int count = 0;
        int minlen = INT_MAX;
        int sindex = -1;

        while(j<s.size()){
            if(mp[s[j]]>0) count++;
            mp[s[j]]--;
            while(count == t.size()){
                if(j-i+1<minlen){
                    minlen = j-i+1;
                    sindex = i;
                }

                mp[s[i]]++;
                if(mp[s[i]]>0) {count--;}
                i++;
            }
            j++;
        }
    return sindex == -1? "" : s.substr(sindex,minlen);
}


int main(){
    
  return 0;
}