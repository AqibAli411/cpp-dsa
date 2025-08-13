#include <bits/stdc++.h>
using namespace std;

int main(){
    for(int i = 0 ; i<5 ; i++){
      for(int j=4;j>i;j--){
        cout<<" ";
      }

      for(int j=1;j<=2*i+1;j++){
        cout<<j;
      }


      // for(int j=1;j<=i;j++){
      //   cout<<j+1;
      // }
      cout<<endl;
    }
  return 0;
}