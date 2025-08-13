#include <iostream>
#include <cstring>

using namespace std;

int main(){

char str[10];
cin.getline(str,10,'*');
//cin takes no white spaces so we use endline function
//cin.getline(name,size,limiting parameter)
cout<<str;
cout<<strlen(str);
 return 0;

}


