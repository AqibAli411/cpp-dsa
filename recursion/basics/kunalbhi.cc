#include<iostream>
#include<vector>
#include<string>
using namespace std;

int message(int n){

if(n==0){
    return 0;
}

cout<<"helloworld\n";

message(n-1);

}




int main(){
message(5);

return 0;
}