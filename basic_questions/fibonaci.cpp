#include <bits/stdc++.h>
using namespace std;

void fibo(int n){

    if(n==1) cout<<n;
    else if(n==2) cout<<n;
    else{
        int first = 0;
        int second = 1;
        cout<<first<<" "<<second;

        int count = 2;
    
        while(count<=n){
            int temp = second;
            second += first;
            first = temp;
            cout<<" "<<second;
            count++;
        }
    }


}

int main(){
    fibo(5);
  return 0;
}