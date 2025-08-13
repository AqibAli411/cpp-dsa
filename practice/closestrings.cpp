#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;

bool closeStrings(string word1, string word2) {
        
    if(word1.length()!=word2.length()){
        return false;
    }

    vector<int> ferq1(26,0);
    vector<int> ferq2(26,0);
    
    // for string word1
    for(int i=0;i<word1.length();i++){
        ferq1[word1[i]-'a']++;
    }

    // for string word2
    for(int i=0;i<word2.length();i++){
        ferq2[word2[i]-'a']++;
    }

    // checking if for a certain value of i ferq1 and ferq2 are equal to zero or not
    for(int i=0;i<26;i++){
        if((ferq1[i]==0 && ferq2[i]!=0) || (ferq1[i]!=0 && ferq2[i]==0)){
            return false;
        }
    }

    // sorting both ferq vectors
    sort(ferq1.begin(),ferq1.end());
    sort(ferq2.begin(),ferq2.end());


    // checking equality of both ferq1 and ferq2
    for(int i=0;i<26;i++){
        if((ferq1[i]!=ferq2[i])){
            return false;
        }
    }

    return true;
}

int main(){

string str1 = "axx";
string str2 = "bzz";
cout<<closeStrings(str1,str2);

    return 0;
}