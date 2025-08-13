#include <iostream>
using namespace std;

int main(){

    for(int i = 0;i<10;i++){
        for(int j = 0 ; j<=i ;j++){
            cout<<"*";
        }
        cout<<endl;
    }

    cout<<endl;

    for(int i = 10;i>=0;i--){
        for(int j = i; j>=1 ;j--){
            cout<<"*";
        }
        cout<<endl;
    }
    cout<<endl;


    for(int i = 10;i>=0;i--){

        for(int k=0;k<10-i;k++){
            cout<<" ";
        }

        for(int j = i; j>=1 ;j--){
            cout<<"*";
        }
        cout<<endl;
    }
    cout<<endl;

    for(int i = 0;i<10;i++){
        for(int k = 9;k>=i+1;k--){
            cout<<" ";
        }

        for(int j = 0 ; j<=i ;j++){
            cout<<"*";
        }
        cout<<endl;
    }





    






  return 0;
}
