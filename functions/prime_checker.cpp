#include<iostream>
using namespace std;

bool isPrime(int n){   
 bool pr=true; 

 for(int i=2;i*i<=n;i++){
    if(n%i==0){
      pr=false;
      break;
    }
  }
 return pr;
}
int main()
{
int num;
cout<<"enter number ";
cin>>num;
if(isPrime(num)){
  cout<<"the number is prime";
}else{
  cout<<"the number is not prime";
}
}

