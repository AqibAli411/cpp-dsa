#include <bits/stdc++.h>
using namespace std;

void main(){

  int a1, a2 ,a3;
  cout<<"Enter the three angles : ";
  cin>>a1>>a2>>a3;

  if(a1+a2+a3 == 180){
    cout<<"It is a valid triangle";
  }
  else{
    cout<<"It is not a valid triangle";
  }

}