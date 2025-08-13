#include <iostream>
#include <string>
using namespace std;

class Cars{


public:
Cars(){                        //non parametrized constructor
    cout<<"this is a non-parametrized constructor..\n";
    name="lambo";
    color="black";
    gear=1;
}

Cars(string name){             //parametrized constructor
    cout<<"this is a parametrized constructor..\n";
}


string name;
string color;
int gear;

void breaker(string name){
this->name = name;
cout<<name<<" car is stopped\n";
}

void switchgear(int gear){

this->gear   =   gear;
//data member   parameter 
cout<<"gear has been shifted to "<<gear+1<<endl;
}

//getter
string getname(){
    return name;
}


};


int main(){

Cars c1;
Cars c2("fortuner");

c1.switchgear(2);
cout<<c2.getname();
  return 0;
}


/*

?## CONSTRUCTORS

-> constructor in C++ is a special method that is invoked automatically at the
time of object creation 

-> It is used to initialize the data members of new objects generally

-> The constructor in C++ has the same name as the class

-> Constructor is a member function of a class, whose name is the same as the class name.

-> Constructor is a special type of member function that is used to initialize the 
data members , for an object of a class ,  automatically when an object of the same 
class is created.

-> Constructor is invoked at the time of object creation. It constructs the values i.e.
provides data for the object that is why it is known as a constructor.

-> constructors do not return value, hence they do not have a return type.

-> a constructor gets called automatically when we create the object of the class.

-> Constructors can be overloaded.

-> A constructor can not be declared virtual.

*/