#include <iostream>
using namespace std;

int main(){
    //Display following to the user to get the input
    cout<<"Enter the year ";
    //declaring the variable
    int year;
    //taking the input
    cin>>year;

    /*  INTUITION :-
        taking into the account the condition that an year is leap year only if it is divisible by 4 or
        if it is a century year then it must be divisble by 400..
    */
   
    if(year%400 == 0 || year%4 == 0 && year%100 != 0) {
        cout<<"The year is a leap year";
    }
    else{
        cout<<"The year is not a leap year";
    }

  return 0;
}