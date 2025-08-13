#include<iostream>
#include<vector>
#include<string>
using namespace std;

int helper(int n,int counter){

//base case
if(n==0){
    return counter;
}

//kaam jo krna hai
if(n%10==0){
return helper(n/10,counter+1);
}

//recursive functions...
return helper(n/10,counter);
 
}

int counterzero(int n){

return helper(n,0);

}



int main(){

cout<<counterzero(10020);

return 0;
}