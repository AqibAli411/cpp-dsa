#include<iostream>
#include<vector>
#include<string>
using namespace std;

//                        str           apple
bool startsWith(const string& str, const string &prefix) {
    if (prefix.size() > str.size()) {
        return false;
    }
    return str.substr(0, prefix.size()) == prefix;
}



string skipthestring(string str){

string ans="";

if(str.empty()){
    return "";
}

if(startsWith(str,"apple")){
    return skipthestring(str.substr(5));
}
else{
    return str.at(0)+skipthestring(str.substr(1));
}



}




int main(){

string str="bccapplevc";
str=skipthestring(str);
cout<<str;

return 0;
}