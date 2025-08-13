#include <iostream>
using namespace std;

int main(){
    int year;
    cout<<"Enter the year : ";
    cin>>year;

    bool isLeapYear = false;
    if(year%400 == 0 || year%100!=0 && year%4==0){
        isLeapYear = true;
    }

    if(isLeapYear){
        cout<<"It is a leap year";
    }
    else{
        cout<<"It is not a leap year";
    }

  return 0;
}