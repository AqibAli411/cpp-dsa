#include <iostream>
#include <string>
using namespace std;


int main(){

string str = "hello man"; 
cout<<str.length()<<"\n";
cout<<str.find('l')<<"\n";
cout<<str.substr(1,5)<<"\n";
cout<<str.at(2)<<"="<<str[2]<<"\n";
cout<<str.erase(3,1);

  return 0;
}


/* strings are basically classes in c++ , which has some functions desgined for
the output of the class (we are objects) called as memeber functions

the member functions can be accesed by calling header file "<string>"

all objects have some sort of properties

? string str = "hello";

"str" is the object of class "string" ...





*/