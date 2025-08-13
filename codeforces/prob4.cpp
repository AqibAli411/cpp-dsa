#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n) {
    // Special cases
    if (n <= 1) return false;  
    if (n == 2 || n == 3) return true;  
    if (n % 2 == 0 || n % 3 == 0) return false; 

    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false; 
        }
    }
    return true;
}



int main(){

    int n;
    cin>>n;

    if(isPrime(n)){
        cout<<"NO"<<endl;
        return 0;
    }

    int a=-1,b=-1,c=-1;
    if(n%2==0){
        a = 2;
        int val = n/a;
        for(int i=a+1;i<val;i++){
            if(val%i==0){
                b = i;
                break;
            }
        }
    }
    else{
        for(int i=3;i<n;i+=2){
            if(n%i==0){
                a = i;
                break;
            }
        }
        int val = n/a;
        for(int i=3;i<val;i+=2){
            if(i!=a && n%i==0){
                b = i;
                break;
            }
        }
    }

    c = n/(a*b);
    
    if(a==b && b==c){
        cout<<"NO"<<endl;
    }
    else if(a==b || b==c || a==c){
        cout<<"NO"<<endl;
    }
    else if(a==-1 || b==-1 || c==-1){
        cout<<"NO"<<endl;
    }
    else{
        cout<<"YES\n";
        cout<<a<<" "<<b<<" "<<c<<endl;
    }

  return 0;
}