#include <bits/stdc++.h>
using namespace std;
 
 int sum(int a,int b){
    return a+b;
 }


int main(){


  // add is not the name of the lambda itself but a variable that holds the lambda function.
  auto add = [](int a ,int b){
       return a+b;
  };






  //syntax of the function pointers:- 
  //return_type (*FuncPtr) (parameter type, ....);

  int (*func_ptr)(int,int) = &sum;

  typedef int (*FuncPtr)(int, int);

  FuncPtr newOnePtr = sum;


  //typedef and using 
  typedef int integer;
  using Int = int;

  integer a = 5;
  Int b = 6;
  cout<<a+b;
   
 
  
 

  return 0;
}