#include<iostream>
#include<vector>
#include<string>
using namespace std;

void skipletterA(string str,string ans){
//base case
if(str==""){
    cout<<ans;
    return;
}

// char ch=str[0];

if(str[0]=='a'){
    skipletterA(str.substr(1),ans);
}
else{
    skipletterA(str.substr(1),ans+str[0]);
}

}


//little weak at strings in c++


int main(){

string str="afafsfasa@qia";
skipletterA(str,"");

return 0;
}