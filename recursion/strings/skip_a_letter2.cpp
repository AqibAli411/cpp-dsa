#include<iostream>
#include<vector>
#include<string>
using namespace std;

//it returns string
string skiptheletter(const string &str){

string ans="";

//used when we run out of char in a particular string
if(str==""){
    return "";
} 

// gets leading character each time a new cutted string is passed
char ch=str[0];

//agar "a" hai to skip krdo 
if(ch=='a'){
    return skiptheletter(str.substr(1));
    // jab characters in string khataam ho jayege then empty string is called.. 
}
//agar "a" nhi hai toh , character add krte jao in the string and reapet..
else{
    return ch+skiptheletter(str.substr(1)); 
}


}


int main(){

string str="hellaalap";
str = skiptheletter(str);
cout<<str;


return 0;
}