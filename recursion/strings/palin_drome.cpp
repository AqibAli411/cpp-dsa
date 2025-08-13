#include<iostream>
#include<vector>
#include<string>
using namespace std;


bool PlainDrome(string str,int i){

    if(i>str.length()/2)  return true; 

    if(str[i]!=str[str.length()-1-i])   return false;
    
    return PlainDrome(str,i+1);
}


int main(){
    string str="alala";
    cout<<PlainDrome(str,0);

    return 0;
}