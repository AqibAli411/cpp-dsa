#include <iostream>
using namespace std;

int main(){
    int a , b , c;
    cout<<"Input three numbers : ";
    cin>>a>>b>>c;
    
    if(a>b){
        //FOR MAXIMUM
        if(a>c){
            cout<<"largest is : "<<a;
        }
        else{
            cout<<"largest is : "<<c;
        }

        //FOR MINIMUM
        if(b<c){
            cout<<"\nSmallest is : "<<b;
        }
        else{
            cout<<"\nSmallest is : "<<c;
        }

    }
    else{
        if(b>c) {
            cout<<"largest is : "<<b;
        }
        else{
            cout<<"largest is : "<<c;
        }

        if(a<c){
            cout<<"\nsmallest is : "<<a;
        }
        else{
            cout<<"\nsmallest is : "<<c;
        }

    }

    return 0;
}