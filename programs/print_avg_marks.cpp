#include <iostream>
using namespace std;

int main(){

int math; // float is a better choice
int physics;
int chemistry;

cout<<"Enter your math marks ";
cin>>math;
cout<<"Enter your physics marks ";
cin>>physics;
cout<<"Enter your chemistry marks ";
cin>>chemistry;

int avg = (math+physics+chemistry)/3;
cout<<"Your average marks are "<<avg;

 return 0;
 }
 
 