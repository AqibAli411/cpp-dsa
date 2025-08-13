#include<iostream>
#include<vector>
#include<string>
using namespace std;

int sumnaturalnum(int n){


if(n==1){
return 1;
}

return n + sumnaturalnum(n-1);

}


int main(){

cout<<sumnaturalnum(10);

return 0;
}