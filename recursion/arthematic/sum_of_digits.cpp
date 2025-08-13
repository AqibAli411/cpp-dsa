#include<iostream>
#include<vector>
#include<string>
using namespace std;


// int sumdigits(int n){

// if(n==0){
//     return 0;
// }

// int lastdig =n%10;
// n/=10;
// return lastdig+sumdigits(n);

// }


int sumdigits(int n){
    if(n==0){
        return 0;
    }

    return n%10+sumdigits(n/10);
}



int main(){

cout<<sumdigits(512);

return 0;
}