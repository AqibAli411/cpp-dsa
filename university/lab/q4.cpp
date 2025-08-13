#include <iostream>
using namespace std;

int main(){
   int num;
   cout<<"enter the number : ";
   cin>>num;

   int first = num%10;
   num/=10;
   int second = num%10;
   num/=10;
   int third = num%10;
   num/=10;
   int fourth = num%10;
   num/=10;
   int last = num%10;
   num/=10;

   cout<<last<<"  "<<fourth<<"  "<<third<<"  "<<second<<"  "<<first;
     
  return 0;
}