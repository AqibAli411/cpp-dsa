#include<iostream>
#include<vector>
#include<string>
#include<limits>
using namespace std;

double myPow(double x, int n) {
    
    if(n==0){
        return 1;
    }

    if (n == numeric_limits<int>::min()) {
    // Handle the INT_MIN edge case
        x = 1 / x;
        n = numeric_limits<int>::max();
        return myPow(x, n) / x;
    }
 
    if(x==1){
        return 1;
    } 
    
    if(n<0){
        x=1/x;
        n=-n;
    }

   double value = myPow(x,n/2);

   if(n&1){
    return x*value*value;
   }
    return value*value;
  }

int main(){

cout<<myPow(2,-2147483648);

return 0;
}