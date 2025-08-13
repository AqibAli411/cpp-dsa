#include<iostream>
#include<vector>
#include<string>
#include <utility>
using namespace std;

// 2xn
int countTP(int n){

if(n==0 || n==1){
    return 1;
}

return countTP(n-1)+countTP(n-2);

}





void pathTP(int n,string p){

if(n==0){
    cout<<p<<endl;
    return;
}

//for verical
if(n>0){
  pathTP(n-1,p+'V');
}

//for horizontal
if(n>1){
    pathTP(n-2,p+'H'+'H');
}


}












int main(){
// for 2x3 --> 3 ways possible if tille is 2x1
cout<<countTP(5);

// pathTP(3,"");

// pathTP(3,"");


return 0;
}