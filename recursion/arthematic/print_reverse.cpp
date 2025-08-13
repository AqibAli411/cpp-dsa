#include<iostream>
#include<vector>
#include<string>
using namespace std;

void printreverse(int n){

//base case if whenever n==0 exit the process
if(n==0){   
    return;
}

// kaam : we have to print the elements
cout<<n<<" ";

// inner function : we have to get (n-1) this time->small problem
printreverse(n-1);

}


int main(){

printreverse(5);

return 0;
}