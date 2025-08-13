#include <iostream>
#include <cstring>
using namespace std;

// char array when printed directly gives out elements with some random data

int main(){

 char str[]={'a','b','c','d','\0'}; 
 //* if we assign a length greater than actual length random values store
 cout<<str<<endl;
 size_t length = strlen(str);
 cout<<length;
  return 0;
}

/*

* strings can be stored in any array using char
! but it must be terminated by "\0"
? ASCII value of '\0' is 0 and it identifies the end of string stored..
"anything" are called literal(anything that is fixed) strings
but char can be changed

char work[]="string";
char work[n]="string"; 
char work[]={char,\0};
char work[n]={char,\0};


*/