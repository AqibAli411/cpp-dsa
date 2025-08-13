#include<iostream>
#include<vector>
#include<string>
using namespace std;

int helper(int num,int counter){

    if(num==0){
    return counter;
   }

if(!(num&1)){
    return helper(num/2,counter+1);
}
else{
    return helper(num-1,counter+1);
}

}

 int numberOfSteps(int num) {
        return helper(num,0);
    }
    



int main(){

cout<<numberOfSteps(8);

return 0;
}