#include <bits/stdc++.h>
using namespace std;


//brute force
int characterReplacement(string s, int k) {
    int maxferq = 0;
    int count = 0;

    for(int i=0;i<s.size();i++){

        vector<int> ferq(26,0);

        for(int j=i;j<s.size();j++){
            ferq[s[j]-'A']++;
            maxferq = max(maxferq , ferq[s[j]-'A']);
            int changes = (j-i+1)-maxferq;
            if(changes<=k) count = max(count,j-i+1);
            else break;
        }
    }

    return count;
}


//optimized using sliding window
int characterReplacement(string s, int k) {
    int i = 0, j = 0;             // Two pointers for the sliding window
    int maxfreq = 0, cnt = 0;      // maxfreq stores max frequency of any char, cnt stores max length
    unordered_map<char, int> mp;   // Frequency map to count characters in the current window
    
    while (j < s.size()) {
        mp[s[j]]++;               // Increment the count of current character
        maxfreq = max(maxfreq, mp[s[j]]);  // Update the max frequency character in the window
        
        int changes = (j - i + 1) - maxfreq;  // Calculate how many changes are needed

        if (changes > k) {         // If more than k changes are needed, shrink the window
            mp[s[i]]--;            // Decrease the count of the character at the left
            if (mp[s[i]] == 0) mp.erase(s[i]);  // Remove the character if its count is 0
            i++;                   // Move the left pointer forward
        } else {
            cnt = max(cnt, j - i + 1);  // Update the max valid window size
        }
        j++;  // Move the right pointer forward
    }
    
    return cnt;  // Return the max length of valid substring found
}


int main(){
    
  return 0;
}