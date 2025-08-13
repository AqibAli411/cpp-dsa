#include <bits/stdc++.h>
using namespace std;

void perfectPermutations(int n){
    if(n%2 != 0) {
        cout<<-1;
        return ;
    }

    //try to change the loop varity to make the code optimized

    for(int i=1;i<=n;i+=2){
        cout<<i+1<<" "<<i<<" ";
    }

}

int main(){

    int n;
    cin>>n;

    perfectPermutations(n);

  return 0;
}