#include <bits/stdc++.h>
using namespace std;

int myAtoi(string s) {
    s = "  -043";
    //for sign detection 
    bool sign = true;
    int indx = -1;
    for(int i = 0 ; i <s.size();i++){
        if(s[i]==' ') continue;
        
        if(s[i]!='-') break;

        sign = false;
        indx = i;
        break;
    }

    string temp;
    if(!sign){
        //the number is actually negative so 
        for(int i = indx+1 ; i<s.size() ; i++){
            if(!isdigit(s[i])){
                break;
            }
            temp.push_back(s[i]);
        }
    }
    else{
        for(int i=0;i<s.size();i++){
            if(s[i] == '0'){
                continue;
            }

            if(isdigit(s[i])){
                temp.push_back(s[i]);
            }
            else{
                break;
            }

        }
    }

    cout<<temp;
    if(temp.empty()) return 0;

    int len = temp.size()-1;
    int base = 10;
    int res = 0;

    for(int i=0;i<temp.size();i++){
        int value = temp[i]-'0';
        int powValue = pow(base,len);
        res = res + (value*powValue);
        len--;
    }
    cout<<endl<<res;

    return res;
    
}
/*

class Solution {
public:
    int myAtoi(string s) {
        //for sign detection 
    bool sign = true;
    int indx = -1;
    for(int i = 0 ; i <s.size();i++){
        if(s[i]==' ') continue;
        
        if(s[i]!='-') break;

        sign = false;
        indx = i;
        break;
    }

    string temp;
    if(!sign){
        //the number is actually negative so 
        for(int i = indx+1 ; i<s.size() ; i++){
            if(!isdigit(s[i])){
                break;
            }
            temp.push_back(s[i]);
        }
    }
    else{
        bool zeroAgaya = false;
        bool numPresent = false;
        for(int i=0;i<s.size();i++){
            if(!numPresent && s[i] == '0'){
                zeroAgaya = true;
                continue;
            }
            //check if symbol is +
            if(!zeroAgaya && s[i]=='+'){
                continue;;
            }

            if(isdigit(s[i])){
                numPresent = true;
                temp.push_back(s[i]);
            }
            else{
                break;
            }

        }
    }

    if(temp.empty()) return 0;

    int len = temp.size()-1;
    int base = 10;
    long long res = 0;

    for(int i=0;i<temp.size();i++){
        int value = temp[i]-'0';
        res += value*pow(base,len);
        len--;
    }

    if(res>INT_MAX){
        if(!sign) return INT_MIN;
        return INT_MAX;
    }

    return sign? res : -1*res;
    }
};

*/


int main(){
    string s;
    myAtoi(s);
  return 0;
}