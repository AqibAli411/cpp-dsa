#include<iostream>
using namespace std;

int main()
{
 int n;
cout<<"enter your number ";
 cin>>n;


for(int i=1;i<=n;i++){
cout<<"*"<<" "; //first row(first element)

for(int j=1;j<=n-1;j++){
 if(i==1 || i==n){ //for 1st and last row inbetween elements
    cout<<"*"<<" ";
 }else{            //for other row inbetween space
    cout<<" "<<" ";
 }
}
cout<<"*"<<" "<<endl; //last row(last element)
}


    return 0;
}