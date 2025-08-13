#include<iostream>
using namespace std;

int main()

{
   int n;
    cout<<"enter your number ";
    cin>>n;
    
   for(int i=1;i<=n;i++){ //decides no of rows
   
   for(int j=0;j<i;j++){ //decides coloumn or elements of row
   //or for(int j=1;j<=i;j++)

    cout<<"* ";
   }
   cout<<endl; //changes line so that desired pattren is obtained
   }


    return 0;
}