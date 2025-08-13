#include <bits/stdc++.h>
using namespace std;

void func(){
    static int val = 2;     //only executes one time
    //local varibale
    cout<<val<<endl;
    val++;
}


int main(){
    func();
    func();
    func();
  return 0;
}