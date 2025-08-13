#include <bits/stdc++.h>
using namespace std;


/*

lets understand here

for suppose => "aqibappleali"

skip "app" only when there is "apple"

so first detect the apple then ignore the app , how is it?

*/

string skipAcharacter(string up,string p,char skipChar){
    if(up.empty()){
        return p;
    }

    char charAtIndex = up[0];
    if(charAtIndex!=skipChar){
        p += charAtIndex;
    }
    return skipAcharacter(up.substr(1),p,skipChar);
}



string skipAstring(string up,string p,string skipString){
    if(up.empty()){
        return p;
    }

    char charAtIndex = up[0];
    int sizeOfskipString = skipString.size();
    if(up.substr(0,sizeOfskipString)!=skipString){
        p += charAtIndex;
        return skipAstring(up.substr(1),p,skipString);
    }
    return skipAstring(up.substr(sizeOfskipString),p,skipString);
}



int main(){
    
    // cout<<skipAcharacter("aqaaai","",'a');
    cout<<skipAstring("aaqibappleali","","apple");
    
  return 0;
}