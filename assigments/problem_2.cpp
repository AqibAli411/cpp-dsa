#include <iostream>
using namespace std;

int main(){
    //asking the user for the input
    cout<<"Enter the date (month day year) : ";
    int day,month,year;
    cin>>month>>day>>year;

    //declaring a indicator "isCorrect" , which is true when date is correct and false when date is incorrect
    bool isCorrect = false;

    //declaring a indicator "isLeapYear" , indicating if an year is leap year or not
    bool isLeapYear = false;


    //checking if a year is leap year or not
    if(year%400==0 || year%4==0 && year%100!=0){
        isLeapYear = true;
    }

    if(year>=1 && month>=1 && month<=12){
        if(month==1 || month == 3 || month == 5 || month==7 || month ==8 || month == 10 || month == 12){
            if(day>=1 && day<=31){
                isCorrect = true;
            }
        }
        else if(month == 2){
            if(isLeapYear){
                if(day>=1 && day<=29){
                    isCorrect = true;
                }
            }
            else{
                if(day>=1 && day<=28){
                    isCorrect = true;
                }
            }
        }
        else{
             if(day>=1 && day<=30){
                isCorrect = true;
            }
        }
    }
    
    //if isCorrect is true then print that date is correct otherwise print that it is incorrect.
    if(isCorrect) {
        cout<<"The date "<<day<<"/"<<month<<"/"<<year <<" is correct";
    }
    else{
        cout<<"Please enter a valid date !";
    }  
    
  return 0;
}