#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;

    for(int i =0;i<n;i++){
        for(int j = n-2;j>=i;j--){
            cout<<" ";
        }

        for(int j=0;j<=i;j++){
            cout<<"*";
        }

        for(int k=0;)

        cout<<endl;
    }

  return 0;
}