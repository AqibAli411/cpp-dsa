#include<iostream>
#include<vector>
#include<string>
using namespace std;

// time complexity is O(1.6^n)

int fibonacci(int n){

if(n==0 || n==1){
   return n;
}

return fibonacci(n-1)+fibonacci(n-2);

}


// Time Complexity is O(n)


int fibonacciOpti(int n,vector<int> &memo){

if(n<=1) return n;
else if(memo[n]>0) return memo[n];

memo[n]=fibonacciOpti(n-1,memo)+fibonacciOpti(n-2,memo);

return memo[n];

}




void printfibo(int n){
   vector<int> memo(n+1,0);

   for(int i=0;i<memo.size();i++){
      cout<<fibonacciOpti(i,memo)<<endl;
   }
}

int main(){

printfibo(5);

return 0;
}