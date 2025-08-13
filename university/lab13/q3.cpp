#include <bits/stdc++.h>
using namespace std;


bool isPresent(string s,string part){
    for(int i =0;i<s.size();i++){
        if(s.substr(i,part.size())==part){
            return true;
        }
    }
    return false;
}


string removeOccurrences(string s, string part) {
    int size = s.size();
    int i = 0;
    while(i<size){
        string nextStr = s.substr(i,part.size());
        if(nextStr==part){
            s.erase(i,part.size());
        }
        else{
            i++;
        }
    }
    return s; 
}

string helper(string s,string part){
    while(isPresent(s,part)){
        removeOccurrences(s,part);
    }
    return s;
}

int main(){
    string s = "daabcbaabcbc";
    s.erase(1,2);
    cout<<s;
  return 0;
}