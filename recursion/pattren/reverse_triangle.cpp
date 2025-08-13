#include<iostream>
#include<vector>
#include<string>
using namespace std;


void printline(int n){
    if(n==0){
        return;
    }
    cout<<"*";
    printline(n-1);
}

void printtriangle(int n){
    if(n==0){
        return;
    }
    
    printline(n);
    cout<<endl;
    printtriangle(n-1);
}


int main(){

printtriangle(4);

return 0;
}