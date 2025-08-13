#include <iostream>
#include <cstring>
using namespace std;

void isUpper(char work[],int n){

for(int i=0;i<n;i++){
    char ch = work[i];
if(ch>='A' && ch<='Z'){  // checking if alphabet already captial
    continue;
}
else{
    work[i]=ch-'a'+'A';  // find position of small and then add to find of capital
}
}

}




int main(){

char alphabet[]="AppLe";
isUpper(alphabet,strlen(alphabet));
cout<<alphabet;
  return 0;
}