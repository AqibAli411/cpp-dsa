#include <bits/stdc++.h>
using namespace std;

    int findContentChildren(vector<int>& g, vector<int>& s) {
        int l = 0 , r = 0;   //assuming l points to g and r to the s...
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());

        while(l<g.size() && r<s.size()){
            if(g[l]<=s[r]){         //try size for every child
                l++;
            }
            r++;    
        }

        return l;
    }




int main(){
    
  return 0;
}