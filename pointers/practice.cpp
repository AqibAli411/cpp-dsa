#include<iostream>
using namespace std;

int main(){
    int x,y;
    int *ptr1=&x,*ptr2=&y;
    // ptr1 saves addres of x
    // ptr 2 saves adress of y
    ptr2=ptr1;
    /*
    address of y is replaced with ptr1 (which saves address of x) so , now
    ptr2 points toward x ;)
    */
    cout<<ptr2<<" = "<<&x;


    return 0;
}

/* ## NOTE:--> 

- float*a,b => means "a" is a pointer pointing towards a float variable
and b is a simple float variable..

*/