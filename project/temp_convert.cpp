#include<iostream>

using namespace std;

int main()
{
    float unit;
    float unit2;
    float value;
    cout<<"Which Unit Do You Have \n 1.Kelvin\n 2.Celsius\n 3.Farenheit\n" <<"enter the number ";
    cin>>unit;
    cout<<"enter the magnitude ";
    cin>>value;
    cout<<"Which Unit Do You want to convert\n 1.Kelvin\n 2.Celsius\n 3.Farenheit\n" <<"enter the number ";
    cin>>unit2;

    if(unit==1 && unit2==2){
        value=value-273;
        cout<<"your tempreture is "<<value;
    }
    else if(unit==2 && unit2==1){
        value=value+273;
        cout<<"your tempreture is "<<value;
    }
    else if(unit==3 && unit2==2){
        value=(value-32)*5/9;
        cout<<"your tempreture is "<<value;
    }
    else if(unit==2 && unit2==3){
         value=(value)*9/5+32;
        cout<<"your tempreture is "<<value;
    }
    else if(unit==3 && unit2==1){
         value = (value-273)*9/5 + 32;
         cout<<"your tempreture is "<<value;
    }
    else{
          value = (value-32)*1.8 + 273;
          cout<<"your tempreture is "<<value;

    }
    
    return 0;
}










 