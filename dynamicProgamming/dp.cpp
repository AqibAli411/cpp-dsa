#include <bits/stdc++.h>
using namespace std;


int fibo(int n,vector<int> &memo){
    if(n==1) return 1;
    else if(n==0) return 0;
    else if(memo[n]>0) return memo[n];
    int f = fibo(n-1,memo)+fibo(n-2,memo);
    memo[n] = f;
    return f;
}

// void printFibo(int n){
//     vector<int> memo(n+1);
//     for(int i=0;i<memo.size();i++){
//         cout<<fibo(n,memo)<<" ";0
//     }
// }


int main(){
    int n;
    cin>>n;


    vector<int> memo(n+1,0);
    cout<<fibo(n,memo);
    
  return 0;
}