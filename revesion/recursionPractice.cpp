#include <bits/stdc++.h>
using namespace std;

int counter(int n){
    if(n==0) return 0;

    int count = 0;
    count += counter(n/10);
    count++;
    return count;
}

int general(int n){
    if(n==0) return 0;

    int lastdig = n%10;
    int multiplier = counter(n)-1;
    int value = lastdig*(pow(10,multiplier));
        
    int temp = general(n/10);
    value += temp;
    return value;
}


int main(){
    cout<<general(12345);
  return 0;
}