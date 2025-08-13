#include <iostream>
using namespace std;

class Complex{
  int real;
  int img;
  public:

  Complex(int real,int img){
      this->real=real;
      this->img=img;
  }

  void printit(){
    cout<<real<<"+"<<img<<"i"<<endl;
  }

//operation overloading
Complex operator + (Complex &obj){

int resreal = this->real + obj.real;
int resimg = this->img + obj.img;
Complex c3(resreal,resimg);
return c3;

}



};


int main(){

Complex c1(1,3);
Complex c2(3,4);

Complex c3=c1+c2;
c3.printit();

  return 0;
}