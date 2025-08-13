#include <bits/stdc++.h>
using namespace std;
//Time complexity of this is O(N*log(logN))=>by taylor series
void primes(int n){

    vector<bool> arr(n+1,true);
    //we can mark 0 and 1 as false since they are not prime
    arr[0]=arr[1]=false;

    for(int i=2;i*i<=n;i++){
        if(arr[i]){
            for(int j=2*i;j<=n;j+=i){
                arr[j] = false;
            }
        }
    }
    
    for(int i=0;i<arr.size();i++){
        if(arr[i]) cout<<i<<" ";
    }


}




int main(){
    primes(70);
    
  return 0;
}