#include<iostream>
#include<vector>
#include<string>
using namespace std;


//recursion -> recursive funtions

int factorial(int n){

if(n==0){
    return 1;
}

return n*factorial(n-1);

}


int main(){

cout<<factorial(6);

return 0;
}


/*
!->RECURSION
it is a method of solving computational problems where the solution depends on
solutions to small instances of the same problem


?tips and tricks to solve problems 
1)identify if u can break the problem into smaller problems
2)write the reccurance realtion if needed
3)draw the recursion tree
4)about the tree:
->see the flow of functions,how they are getting in stack
->identify and focus on left tree calls and right tree calls

!VARIABLES
1)argument
2)return type
3) in the body


*/