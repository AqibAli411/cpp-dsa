#include <iostream>
using namespace std;

int lowvowel(string str){
int counter=0;
for(int i=0;i<str.length();i++){
    if(str[i]=='a' || str[i]=='e'|| str[i]=='i'|| str[i]=='o'|| str[i]=='u')
    counter++;
}
return counter;
}


int main(){

string str="aqib";
cout<<lowvowel(str);

  return 0;
}