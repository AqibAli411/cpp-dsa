/*

-> memory adresses and otherthings in memory are in hexadecimal system
- it uses 16 numbers
## 0,1,2,3,4,5,6,7,8,9,a,b,c,d,e,f

location of variables in memory starts from 0x----- 


 */


#include<iostream>
using namespace std;

int main()
{ 
    int a=10;
  cout<<(&a);
//or cout<<adressof(a);
    return 0;
}
