#include<iostream>
using namespace std;

bool isPrime(int n){
bool pr=true;
for(int i=2;i*i<=n;i++){
if(n%i==0){
pr=false;
break;
}
else{
pr=true;
}
}
if(n==1){
pr=false;
}
return pr;
}

int main()
{
int num;
cout<<"Enter the Number ";
cin>>num;

for(int i=1;i<=num;i++){
if(isPrime(i)){
cout<<i<<" ";
}else{
continue;
}
}
    return 0;
}