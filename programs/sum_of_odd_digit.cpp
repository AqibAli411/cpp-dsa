#include <iostream>
using namespace std;

int main(){
int n;
cout<<"Enter Your Number ";
cin>>n;
int sum=0;
while(n>0){
int lastdig = n%10;
if(lastdig%2!=0){
sum+=lastdig;
}
else{

}
n=n/10;
}
cout<<"sum of the odd digits in the number is "<<sum;

return 0;
}
