#include<iostream>
using namespace std;

bool isprime(int n){
  //for optimization....

  /*
  
  36 => 2*18
  36 => 3*12
  36 => 4*9
  36 => 6*6
  
  i^2<=n
  i<=sqrt(n)

  2 -> 36
  2 -> 6


  */
  for(int i=2;i*i<=n;i++){
    if(n%i==0){
      return false;
    }
  }
  return true;

}

int main(){
  int num;
  cout<<"enter number ";
  cin>>num;

  if(isprime(num)){
    cout<<"the number is prime";
  }
  else{
    cout<<"the number is not prime";
  }
  
}


