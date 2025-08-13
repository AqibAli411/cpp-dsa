#include <iostream>
#include<cmath>
using namespace std;

//a function to check if a number given is prime or not
int is_Prime(int n){
    //assuming the number is prime
    bool isPrime = true;
    for(int i=2; i*i<=n;i++){
        if(n%i == 0){
            //if it is divisble by any number than it can never be prime
            isPrime = false;
            break;
        }
    }

    //if isPrime is true then return 1 else 0
    if(isPrime){
        return 1;
    }
    else{
        return 0;
    }
}


int main(){

    //generating all the 4 digit numbers and printing them if they are prime
    for(int i = 1000;i<10000;i++){
        if(is_Prime(i) == 1){
            cout<<i<<" ";
        }
    }

  return 0;
}