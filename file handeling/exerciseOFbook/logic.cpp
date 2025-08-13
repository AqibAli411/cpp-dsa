#include <bits/stdc++.h>
using namespace std;


bool isPrime(int n){
    for(int i=2;i<n;i++){
        if(n%i == 0){
            return false;
        }
    }
    return true;
}

void find(int n , int result[]){

    for(int i = 2;i<n;i++){
        if(isPrime(i) && isPrime(n-i)){
            result[0] = i;
            result[1] = n-i;
        }
    }
}

int main(){
    int n = 40;

    int result [2];
    find(n,result);
    cout<<result[0]<<" "<<result[1];

  return 0;
}