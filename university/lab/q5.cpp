#include <iostream>
using namespace std;

int main(){
    int num;
    cout<<"Enter the five digit number : ";
    cin>>num;

    int last_digit = num%10;
    num/=10;

    int secondlast_digit = num%10;
    num/=10;

    int thirdlast_digit = num%10;
    num/=10;

    int second = num%10;
    num/=10;

    int first = num%10;
    num/=10;

    cout<<last_digit<<secondlast_digit<<thirdlast_digit<<second<<first;
    
  return 0;
}