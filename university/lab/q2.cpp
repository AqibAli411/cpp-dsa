#include <iostream>
using namespace std;

int main(){

    float distance;
    cout<<"enter the distance between cities(in km) : ";
    cin>>distance;

    float distance_in_meters = distance*1000;
    cout<<"distance in meters is : "<<distance_in_meters;

    float distance_in_feets = distance_in_meters*3.28084;
    cout<<"\ndistance in feets is : "<<distance_in_feets;

    float distance_in_cm = distance_in_meters*100;
    cout<<"\n distance in cm is : "<<distance_in_cm;

    float distance_in_inch = distance_in_feets*12;
    cout<<"\n distance in inches is : "<<distance_in_inch;



  return 0;
}