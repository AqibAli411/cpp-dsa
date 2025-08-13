/*
!## POINTER
special variables that can store address of other variables

int a;
int *ptr = &a;
int* ptr = &a;
int * ptr = &a;

similar can be done for any other datatype

?pointers take 8 bytes of space

!## "ADDRESS OF" OPERATOR

-> "&" gives adress of variable
- we can define a pointer to store an other pointer adress
int **ptr = &ptr;

!## DEREFERNCE OPERATOR

- symbol is *
-gets value of variable pointed by pointer
-opreator lets us direcly accses and "modify the value of variable" 

!## NULL POINTER:-

-we asign null value to a pointer to show that it doesn't point at any
location

int *ptr = NULL;
or
int *ptr = 0;

dereferencing null pointer is not possible as it results error 

!## PASSING ARGUMENTS

?1) PASS BY VALUE:
When parameter is copy of actual argument(value inside function in main function)
variable in memory.

?2) PASS BY ADDRESS:
When we pass the address of variable to the function.

#there are two ways to pass address:=

?1)BY POINTERS:-
?2)BY REFERENCE VARIABLES
->it is an alternative(alias) of already existing variable
int a = 5;
int &b = a;

a and b refer to same location in memory



*/



#include<iostream>
using namespace std;

int main()
{

// int a = 10;
// cout<<&a<<endl;
//cout<<*(&a)<<endl;
// int *ptr=&a;
// cout<<*ptr<<endl;
// *ptr=20;
// cout<<a;
int a=5;
int *ptr=NULL;
cout<<ptr;
cout<<*ptr; //segmentation error/fault
cout<<"na kar";


//   int a=5; 
//   int *ptr=&a; 
//   int **pptr=&ptr;
//   cout<<pptr<<" = "<<&ptr;
//   cout<<&a<<" = "<<ptr<<endl; 
//   float pi=3.14;
//   float *ptr2 = &pi;
//   cout<<&pi<<" = "<<ptr2<<endl;
//   cout<<sizeof(ptr2)<<endl;
//   cout<<sizeof(ptr);

    return 0;
}