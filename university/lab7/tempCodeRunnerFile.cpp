#include <iostream>
using namespace std;

int main(){
  
  int marks;
  cout<<"enter your marks :";
  cin>>marks;

  if(marks>=70){
    cout<<"the grade for "<<marks<<" is A";
  }
  else if(marks>=60){
    cout<<"the grade for "<<marks<<" is B+";
  }
  else if(marks>=50){
    cout<<"the grade for "<<marks<<" is B";
  }
  else if(marks>=40){
    cout<<"the grade for "<<marks<<" is C";
  }
  else{
    cout<<"the grade for "<<marks<<" is F";
  }


  return 0;
}