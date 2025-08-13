#include <iostream>
using namespace std;

/*

-> virtual functions is a member func that you expect to be redefined in a derived class

-> keyword "virtual" is used for the purpose..



*/


class Parent{
public:

virtual void show(){
    cout<<"show from parent..";
}

};

class Child : public Parent{
public:

void show(){
    cout<<"show from child..";
}

};



int main(){

Child c1;

Parent *ptr = &c1;
(*ptr).show();       //! or ptr->show();

  

  return 0;
}


// ptr can hold the memory address of an object of type Parent and its inheritaded child...
// ptr is a pointer to a Parent but points to a Child object
// first de-refernce the ptr then use show method defined in child class....
