#include <iostream>
using namespace std;

int main(){
float tax;
float income;
cout<<"Enter Your Income in Lakhs ";
cin>>income;

if(income>0){
    
if(income<5){
tax =0;
}
 else if(income<10){
tax = 0.2 * income;
 } else{
tax = 0.3 * income;
 }

 cout<<"tax is "<<tax*100000<<endl;
 cout<<"Your net income is "<<(income-tax)*100000;

} else{
    cout<<"enter a valid number";
}

return 0;
}

/* we can also used && opreator here :-

else if((income>=5) && (income<=10) ){

 cout<<"20% tax is applied";

} */


// two ifs can alter each other if both in each others middle brackets
