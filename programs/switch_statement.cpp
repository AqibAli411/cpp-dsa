#include<iostream>
using namespace std;

int main(){
int day;
cout<<"enter the day ";
cin>>day;

switch(day) {

case 1: cout<<"monday"<<endl;
       break;
case 2: cout<<"tuesday"<<endl;
       break;
case 3: cout<<"wednesday"<<endl;
       break;
case 4: cout<<"thusday"<<endl;
       break;

default: cout<<"invalid output";
}

    return 0;
}