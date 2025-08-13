#include <iostream>
using namespace std;

int main(){
int n;
cout<<"Enter Your Number ";
cin>>n;
int result = 0;
while(n>0){
int lastdig = n%10;
result = result*10 + lastdig;
n=n/10;

}

cout<<result;


return 0;
}