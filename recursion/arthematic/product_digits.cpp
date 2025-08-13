#include<iostream>
#include<vector>
#include<string>
using namespace std;

int productdigits(int n){
    
//not valid for n=0;
if(n==0){
    return 1;
}

return (n%10)*productdigits(n/10);
}

/*

if statement can be improved by:-

if(n%10==n){

return n;

}

*/

int main(){
cout<<productdigits(10);

return 0;
}