#include <iostream>
#include <string>
using namespace std;

 bool isValid(string str) {
    if(str.length()%2!=0){
        return false;
    }

    bool valid=false;
    int k=0;
    if ((str[0]=='[' || str[0]=='{' || str[0]=='(' ) && ((str[str.length()-1]==char(str[0]+2) || str[str.length()-1]==char(str[0]+1) ))){
      valid=true;
      k=1;
    }
    
    int st=0;
    int end=str.length()-1;
    while (st<end)
    {
      if(str[st]==char(str[end]+2)){
        valid = true;
      }
      st++;
      end--;
    }
    if(valid){
      return true;
    }

    for(int i=k;i<str.length()-1;i+=2){
    char j = str[i];
    if(j=='(' && (char(j+1)==str[i+1])){
    valid=true;
    } 
    else if ((j=='[' || j=='{') && (char(j+2)==str[i+1] )){
      valid=true;
    }
    else{
    valid=false;  
    break;
    }
    }
    
            
    return valid;

  }
  


int main(){

string s = "([])";
cout<<isValid(s);

  return 0;
}