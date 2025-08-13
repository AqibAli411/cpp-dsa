#include <iostream>
using namespace std;

int main(){
    int counter = 1;
    for(long i=1;i<=300000000;i++){
        if(i%100000000 == 0){
            cout<<"Multiple is : "<<counter++<<"\n";
        }
    }
    return 0;
}