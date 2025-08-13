#include <bits/stdc++.h>
using namespace std;

int main(){
    //daimond pattren :
    for(int i = 0; i<4 ; i+=1){
        for(int j=3 ; j>=i ; j--){
            cout<<"-";
        }
        
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        
        for(int j=1 ;j<=i; j++){
            cout<<"*";
        }
        cout<<endl;
    }

    for(int i = 0; i<4 ; i+=1){
        for(int j=0 ; j<=i ; j++){
            cout<<"-";
        }

        for(int j=4;j>i;j--){
            cout<<"*";
        }
        
        for(int j=3 ;j>i; j--){
            cout<<"*";
        }
        cout<<endl;
    }

  return 0;
}   