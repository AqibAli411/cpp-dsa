#include <iostream>
using namespace std;

int main(){
// for last digit use n%10
// to eliminate last digit use n/10
int n;
cout<<"Enter Your Number ";
cin>>n;

int sum = 0;

while(n>0){  //n is divided by 10 on repeat til 0 is obtained
int lastdig = n%10;
sum += lastdig;
n=n/10;
}

cout<<"sum of digits of the number is "<<sum;

return 0;
}