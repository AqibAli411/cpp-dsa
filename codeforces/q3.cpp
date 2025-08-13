#include <bits/stdc++.h>
using namespace std;

int main(){
    
    string str;
    cin>>str;

    int i = 0;
    int j = i+1;
    int maxlen = 1;
    while(j<str.size()){
        while(str[i]==str[j]){
            maxlen = max(maxlen,j-i+1);
            j++;
        }
        i = j;
        j++;
    }

    cout<<maxlen;

    return 0;
}