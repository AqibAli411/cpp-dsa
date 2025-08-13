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
    printtriangle(n-1);
    printline(n);
    cout<<endl;
}




int main(){

printtriangle(4);


return 0;
}