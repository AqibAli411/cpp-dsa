#include<iostream>
#include<vector>
#include<string>
using namespace std;

int floorOflog2(int n){

if(n==1){
    return 0;
}

return 1+floorOflog2(n/2);

}



int main(){

cout<<floorOflog2(20);

return 0;
}