#include <bits/stdc++.h>
using namespace std;

/*
************RECURSION******************
                    ""/abc
           a/bc                  b/ac
    ab/c         ac/b      bc/a       ba/c
abc/""  ab/"" acb/""  ac/""         
*/

//this is code for permutaion
void permutation(string up,string p){
    if(up.empty()) {
        cout<<p<<" ";
        return;
    }

    for(int i = 0;i<up.length();i++){
        string pNew = p+up[i];
        //isolating the unprocced string from up[i]
        string upNew = up.substr(0,i)+up.substr(i+1);
        permutation(upNew,pNew);
    } 
}

void subsets(string up,string p){
    if(up.empty()){
        cout<<p<<" ";
        return;
    }

    subsets(up.substr(1),p+up[0]);
    subsets(up.substr(1),p);
}


int main(){
    string p ="";
    subsets("abc",p);
    
  return 0;
}