#include<iostream>
using namespace std;

//Waf to find product of two numbers a and b

    float product(float a,float b){
    float p = a*b;
    return p;
    }

// or
// return direcly the a*b

int main()
{
 float result = product(2,6);

 /* otherwise you can direcly cout product of two numbers
 as 
 cout<<product(2,6);
 */
 cout<<"product of the given numbers is "<<result;
    return 0;
}


//as function is called it occupies a frame in stack memory called  stack frame
//all varibles and parameters are spaced in that stack frame
//as soon as fucntion returns a value it is wiped from stack memory
//function which is currently running occupies top place in stack memory