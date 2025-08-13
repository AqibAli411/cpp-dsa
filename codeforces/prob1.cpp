#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;

        int a = -1 , b = -2 , c=-3;
        for(int i=2;i<n;i++){
            if(n%i==0){
                a = i;
                for(int j=2;j<n/i;i++){
                    if((n/i)%j==0 && j!=a! =(n/i)/j){
                        b = j;
                        c = (n/i)/j;
                    }
                }
            }
        }

        if(a>=2 && b>=2 && c>=2){
            if(a!=b!=c){
                cout<<"YES"<<endl;
                cout<<a<<" "<<b<<" "<<c<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        }
        else{
                cout<<"NO"<<endl;
        }

    }
  return 0;
}