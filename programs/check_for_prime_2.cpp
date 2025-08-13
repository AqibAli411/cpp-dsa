#include<iostream>
#include<cmath> // to include some mathmatical funcitons

using namespace std;

int main()
{
    int n;
    cout<<"Enter the Number ";
    cin>>n;

    bool isPrime = true;

    for(int i=2;i<=sqrt(n);i++){
       if(n%i==0){
            isPrime = false;  
            break;   
        }

    }

if(isPrime==true){
    cout<<"number is prime";
}
 else{
    cout<<"number is not prime";
 }
    return 0;
}