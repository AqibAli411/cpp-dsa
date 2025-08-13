#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter a 3 digit number : ";
    cin>>n;

    int sum = 0;
    while(n>0){
        sum += n%10;
        n/=10;
    }

    cout<<"the sum of the digits of the given number is : "<<sum;

    return 0;
}