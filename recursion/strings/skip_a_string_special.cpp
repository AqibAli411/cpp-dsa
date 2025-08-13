#include<iostream>
#include<vector>
#include<string>
using namespace std;

// a func to detect if a part of string is equal to prefix..
bool startsWith(const string& str, const string &prefix) {

    return prefix.size()>str.size()?false:(str.substr(0,prefix.size())==prefix);

    // checking if a substring of size  of perifix is equal to prefix?
}



string skipthestring(string str){

string ans="";

if(str.empty()){
    return "";
}

if(startsWith(str,"app") && !startsWith(str,"apple")){
    return skipthestring(str.substr(3));
}
else{
    return str.at(0)+skipthestring(str.substr(1));
}



}




int main(){

string str="bccapplnn";
str=skipthestring(str);
cout<<str;

return 0;
}