#include <iostream>
#include <string>
using namespace std;

// anangram are basically words which contains same letter in diffrenet combination


bool anagram(string str1,string str2){
    // checking if lengths are equal
if(str1.length()!=str2.length()){
    return false;
}
int counter[26]={0};
//for str1

for(int i=0;i<str1.length();i++){
    counter[str1[i]-'a']++;
}

//for str2

for(int i=0;i<str2.length();i++){
    if(counter[str2[i]-'a']==0){
        cout<<"the number is not anagram ";
        return false;
    }
 counter[str2[i]-'a']--;
}
cout<<"number is anagram";
return true;
}



int main(){

string str1="racecar";
string str2="carrace";
anagram(str1,str2);
  return 0;
}