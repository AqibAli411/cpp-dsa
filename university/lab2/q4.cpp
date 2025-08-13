#include <bits/stdc++.h>
using namespace std;

int main(){
   int length;
   cout<<"Enter the length of the rectangle : ";
   cin>>length;

   int breadth;
   cout<<"Enter the breadth of the rectangle : ";
   cin>>breadth;

   int area = length * breadth;
   int perimeter = 2*(length+breadth);

   if(area>perimeter){
    cout<<"the area of the rectangle is : "<<area<<" and its perimeter is : "<<perimeter;
    cout<<"\nArea is greater than Perimeter";
   }
   else{
    cout<<"the area of the rectangle is : "<<area<<" and its perimeter is : "<<perimeter;
    cout<<"\nArea is less than Perimeter";
   }
  return 0;
}