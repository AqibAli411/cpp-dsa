#include <iostream>
using namespace std;

int main(){
   int num1 , num2 , num3;
   cout<<"inputs three different integers : ";
   cin>>num1>>num2>>num3;

   int average = (num1+num2+num3)/3;
   int product = num1*num2*num3;
   int sum = num1+num2+num3;

   cout<<"Sum is : "<<sum;
   cout<<"\nproduct is : "<<product;
   cout<<"\nAverage is : "<<average;

  return 0;
}