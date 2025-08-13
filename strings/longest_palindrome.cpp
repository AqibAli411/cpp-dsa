#include <bits/stdc++.h>
using namespace std;

int longestPalindrome(string s) {
    //we have to caculate the max len palindrome we can make out of this string irrespective of the order like not substr type
    if(s.size()==0 || s.size()==1) return s.size();

    map<int,int> mpp;
    //storing the ferquency of the each letter in the string
    for(int i=0;i<s.size();i++){
        mpp[s[i]]++;
    }

    int res = 0;
    for(auto itr : mpp){
        if(itr.second % 2 == 0){
            res += itr.second;
        }
    }

    for(auto itr : mpp){
        if(itr.second%2){
            res++;
            break;
        }
    }

    return res;

}





int main(){

}