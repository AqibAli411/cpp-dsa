#include <iostream>
#include <string>
using namespace std;

// question is that can we make two strings equal by a single swap

bool isequal(string str1,string str2){
if(str1.length()!=str2.length()){
    return false;
}

int mismatch=0;          //count no of mismatch
int mismatchp1=-1;       //both keeps the track of the mismatch
int mismatchp2=-1;

// at the end of this loop we will be able to find the no of mismatch and their locations
for(int i=0;i<str1.length();i++){
    if(str1[i]!=str2[i]){
        mismatch++;
            
        if(mismatch==1){
            mismatchp1=i;
        }
        else if(mismatch==2){
         mismatchp2=i;
        }
        else{
            return false;
        }

    }
}

    if(mismatch==0){
        return true;
    }
    else if(mismatch==2){
        return (str1[mismatchp1] == str2[mismatchp2] && str1[mismatchp2] == str2[mismatchp1]);
    }
    else{
        return false;
    }
}

int main(){

string s1 ="bank";
string s2 ="kanb";
cout<<isequal(s1,s2);

  return 0;
}