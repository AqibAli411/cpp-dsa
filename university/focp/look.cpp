#include <bits/stdc++.h>
using namespace std;

int main(){
    
    int n;
    cin>>n;
    
    int res = 1;
    for(int k=0;k<n;k++){
        for(int i=n-1;i>k;i--){
            cout<<" ";
        }
        if(k==n-1){
            cout<<"| "<<res%3<<" |"<<endl;
            break;
        }
        cout<<"/ "<<res%3<<" /";
        res++;
        cout<<endl;
    }   

    res = 1;
    for(int k=n;k>1;k--){
        for(int i=n;i>=k;i--){
            cout<<" ";
        }
        cout<<"\\ "<<res%3<<" \\";
        res++;
        cout<<endl;
    }
           
  return 0;
}