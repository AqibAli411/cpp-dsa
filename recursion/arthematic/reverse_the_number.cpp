#include<iostream>
#include<vector>
#include<string>
#include<cmath>
using namespace std;
// a helper function for no more confusing.....
int helper(int n,int res){

if(n==0){
    return res;
}

res=res*10+n%10;
helper(n/10,res);

}

int reversenumber(int n){
return helper(n,0);
}


int main(){

cout<<reversenumber(1234);

return 0;
}