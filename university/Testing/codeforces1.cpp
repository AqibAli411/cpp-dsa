#include <bits/stdc++.h>
using namespace std;

//pizza sell
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,a,b;
        cin>>n>>a>>b;

        int min = INT_MAX;

        for(int i = 0;i<=n;i++){
            if((n-i)%2==0){
                int amount = i*a + ((n-i)/2)*b;

                if(min > amount){
                    min = amount;
                }
            }
        }
        cout<<min<<endl;
    }

  return 0;
}