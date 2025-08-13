#include <bits/stdc++.h>
using namespace std;

int main(){
    int day;
    cout<<"enter the day number : ";
    cin>>day;

    switch (day)
    {
    case 1:
        cout<<"Weekday 1 : Saturday";
        break;
    case 2:
        cout<<"Weekday 2 : Sunday";
        break;
    case 3:
        cout<<"Weekday 3 : Monday";
        break;
    case 4:
        cout<<"Weekday 4 : Tuesday";
        break;
    case 5:
        cout<<"Weekday 5 : Wednesday";
        break;
    case 6:
        cout<<"Weekday 6 : Thursday";
        break;
    case 7:
        cout<<"Weekday 7 : Frday";
        break;
    
    default:
        cout<<"error";
        break;
    }

  return 0;
}