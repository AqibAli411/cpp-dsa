#include<iostream>
#include<vector>
#include<string>
using namespace std;


void printBinary(string p,int n){

    if(n==0){
        cout<<p<<endl;
        return;
    }

    printBinary(p+'0',n-1);

    if(p[p.size()-1]!='1'){
        printBinary(p+'1',n-1);
    }

}


int main(){

    printBinary("",3);

return 0;
}