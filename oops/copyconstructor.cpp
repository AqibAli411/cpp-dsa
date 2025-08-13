/*

-> A copy constructor is a type of constructor that initializes an object using 
another object of the same class.

*/



#include <iostream>
#include <string>

using namespace std;

class Computers{

public:

int ram;

string graphicscard;

// a pointer for saving hardisk named "harddisk"...
// allocating new memory in heap , to which pointer harddisk points

int *harddisk;


// constructor for initillizing values to new objects
Computers(int ram , string graphicscard ){
this->ram=ram;
this->graphicscard=graphicscard;

harddisk = new int;
*harddisk = 512;

}

// copy constructor for copying old object data to new objects
Computers(Computers &object){
    cout<<"copying sir...\n";

    ram=object.ram;

    graphicscard=object.graphicscard;

    // a pointer having same value as before but diff location
    
    harddisk = new int;
    *harddisk = *object.harddisk; 

    // copied the adress to harddisk

}


};


int main(){

Computers c1(16,"navida-gtx-4096");

Computers c2(c1);

*c2.harddisk=1024;

cout<<*c1.harddisk;


// change krna tha c2 ke hardisk c1 ke be hogaye cuz they are pointing towards 
// same address 

//! SHALLOW COPYING : when we copy adress not he value...
//? DEEP COPYING : when we copy the value in heap not adress....



  return 0;
}