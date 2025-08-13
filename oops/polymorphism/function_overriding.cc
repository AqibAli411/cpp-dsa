#include <iostream>
using namespace std;

class Parent{
public:

  void show(){
      cout<<"show from parent..";
  }

};

class Child : public Parent {
public:
void show(){
    cout<<"show from child..";
}


};





int main(){

Child c1;
c1.show();
// at compile time we dont know but at runtime we know...
// run time polymorphsim
// inheritance is must
// both functions have same name but diff work...

    return 0;
} 