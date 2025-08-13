#include <iostream>
#include <string>
using namespace std;

string islower(string s){

for(int i=0;i<s.length();i++){
    char ch=s[i];
    if(ch>='A' && ch<='Z'){
        s[i]=s[i]-'A'+'a';
    }
}
return s;

}

bool isvalid(char ch){
        if((ch>='a' && ch<='z') || (ch>='A' && ch<='Z') || (ch>='0' && ch<='9')){
             return true;
        }
    return false;
}

bool isPalindrome(string s) {
    string temp = "";
    for(int i=0;i<s.length();i++){
        if(isvalid(s[i])){
            temp.push_back(s[i]);
        }
    }
    s=temp;

    s=islower(s);
    int st=0;
    int end = s.length()-1;

    while(st<end){
        if(s[st]!=s[end]){
           return false;
        }
        
        st++;
        end--;
    }
    return true;
}


int main(){

string s="A man, a plan, a canal: Panama";
cout<<isPalindrome(s);

  return 0;
}