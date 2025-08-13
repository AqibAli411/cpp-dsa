#include<iostream>
using namespace std;

int decitobinary(int n){
  int pow=1;
  int sum=0;
  while(n>=1){
    sum+=pow*n%2;
    n=n/2;
    pow=pow*10;
  }
  return sum;     
}



int main()
{
  int n;
   cout<<"enter the number ";
   cin>>n;   

cout<<decitobinary(n);
    return 0;
}