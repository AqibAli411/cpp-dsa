#include <bits/stdc++.h>
using namespace std;

int lengthOfLongestSubstring(string s) {
    if(s.size()==0 || s.size()==1) return s.size();
    int ans = INT_MIN;
    int n = s.size();

    for(int i=0;i<n;i++){
        unordered_set<char> st;
        for(int j=i;j<n;j++){

            if(st.find(s[j])!=st.end()){
              break;
            }

            ans = max(ans,j-i+1);
            st.insert(s[j]);
        }
    }

    return ans;
}


    
int lengthOfLongestSubstringOptimal(string s) {
        int l=0,r=0;
        int ans = 0;
        int n = s.size();
        vector<int> hash(256,-1);

        while(r<n){

            if(hash[s[r]]!=-1 && hash[s[r]]>=l){
                l = hash[s[r]]+1;
            }
            ans = max(ans,r-l+1);
            hash[s[r]] = r;
            r++;
        }

        return ans; 
    }



int main(){
    
  return 0;
}