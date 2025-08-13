#include <bits/stdc++.h>
using namespace std;

int main(){
    const string white = "*";
    const string black = " ";

    for(int i = 1; i<= 8 ; i++){
        if(i%2==0){ 
            for(int j = 1;j<=8 ; j++){
                cout<<white<<black;
            }
        }
        else{
           for(int j = 1;j<=8 ; j++){
                cout<<black<<white;
            } 
        }
        cout<<endl;
    }
  return 0;
}


/*

-*-*-*-*
*-*-*-*- 
-*-*-*-*
*-*-*-*-

*/