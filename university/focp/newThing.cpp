#include <bits/stdc++.h>
using namespace std;

int main(){
    double annual_tax_rate = 5;
    double mounthly_tax_rate = annual_tax_rate/12;
    double amount = 0;
    double orginalamount = 100;

    int count;
    cout<<"Enter the no of mounths : ";
    cin>>count;

    while(count--){
        amount += orginalamount;
        amount = amount*(1 + (mounthly_tax_rate/100));
    }

    cout<<amount;

  return 0;
}