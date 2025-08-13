#include<iostream>
using namespace std;

int main()
{
   float a;
   cout<<"value of a= ";
   cin>>a;
   
   float b;
   cout<<"value of b= ";
   cin>>b;
   
   float c;
   cout<<"value of c= ";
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
   else if((a==b) &&(b==c)){
   cout<<"all three equal";
   }
    else{

    if(a==b){
    if(a>c){
    cout<<" a and b are equal and greater than c";
    }
    else{
    cout<<" a and b are equal but less than c";
    }
    }
    else if(b==c){
    if(c>a){
    cout<<" b and c are equal and greater than a";
    }
    else{
    cout<<" b and c are equal but less than a";
    }
    
    }
    else{
    if(a>b){
    cout<<"a and c are equal and greater then b";
    }
    else{
    cout<<"a and c are equal and less than b";
    }
    }
    }
    
    
    
    
    
    return 0;
}