#include <iostream>
using namespace std;

int gcd(int n , int m){
    int val = 1;
    for(int i = 1;i<=min(n,m);i++){
        if(n%i==0 && m%i==0){
            val = i;
        }
    }
    return val;
}


int main(){
    int a,b;
    cout<<"Enter two integers : ";
    cin>>a>>b;

    cout<<"the greatest common divisor of "<<a<<" and "<<b<<" is : "<<gcd(a,b);


  return 0;
}