#include<iostream>
#include<vector>
#include<string>
using namespace std;

void print(int r ,int c){
    if(c==0){
        return;
    }

    if(r<c){
        print(r+1,c);
        cout<<"*";
    }

    else{
        print(0,c-1);
        cout<<endl;
    }
    

    /* if(r==c && r!=1){
        cout<<endl;
        }
    */
    

}




int main(){
print(0,7);

return 0;
}