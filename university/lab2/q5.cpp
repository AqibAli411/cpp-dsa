#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter the five digit number : ";
    cin>>n;

    int last_dig = n%10;
    n /= 10;
    int fourth_dig = n%10;
    n /= 10;
    int third_dig = n%10;
    n /= 10;
    int second_dig = n%10;
    n /= 10;
    int first_dig = n%10;
    
    if(last_dig == first_dig && fourth_dig == second_dig){
        cout<<"it is a palindrome ";
    }
    else{
        cout<<"it is not a plaindrome";
    }


  return 0;
}