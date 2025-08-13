#include <bits/stdc++.h>
using namespace std;

int tailRecursion(int m,int n){
    if(m==0 || n==0){
        return 1;
    }
    else{
        return 2*tailRecursion(m-1,n+1);
    }
}

int tailRecursionItr(int m,int n){
    int res = 1;
    while (m!=0 && n!=0){
        res *= 2;
        m--; n++;
    }
    return res;
}


int main(){
    cout<<tailRecursion(3,2)<<endl;
    cout<<tailRecursionItr(3,2);

  return 0;
}