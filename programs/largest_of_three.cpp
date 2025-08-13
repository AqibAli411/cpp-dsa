#include<iostream>
using namespace std;

int main()
{
   float a;
   cout<<"value of a = ";
   cin>>a;
   
   float b;
   cout<<"value of b = ";
   cin>>b;
   
   float c;
   cout<<"value of c = ";
   cin>>c;
   if((a!=b) && (b!=c)){

     if((a>b) && (a>c)){
   cout<<"a is largest";
   }
    else if((b>a) && (b>c)){
    cout<<"b is largest";
    } else{
    cout<<"c is largest";
    }
    }
    else if((a==b) && (b==c)){
 cout<<"all three are equal";
    }
    else if((a==b) || (b==c))
    cout<<"two of them are equal";
   
    return 0;
}