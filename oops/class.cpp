#include <iostream>
#include <string>
using namespace std;

class Student{

string name;      //these things private by defult..
float cgpa;


public:
Student(){

}

//methods
void getpercentage(float cgpa){
cout<<(cgpa*25)<<"%\n";
}

void callmyname(string name){
    cout<<name<<"\n";
}

//!setters : to set the value of a private class indirecly:-

void setName(string temp){
  name=temp;
}

void setcgpa(int temp){
  name=temp;
}

//!getters : to get the value of a private class indirecly:-

string getname(string name){
  return name;
}

int getcgpa(int cgpa){
  return cgpa;
}

};


int main(){


Student s1;

s1.setName("aqibali");

cout<<s1.getname("aqibali")<<endl;

s1.setcgpa(3.9);

cout<<s1.getcgpa(3.9);



  return 0;
}