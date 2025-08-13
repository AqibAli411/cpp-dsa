#include <iostream>
using namespace std;

int main(){

int first;
cout<<"Enter First Number ";
cin>>first;

int second;
cout<<"Enter Second Number ";
cin>>second;

if(first>second){
cout<<"first is greater than second "<<endl;
}
if(first==second){
cout<<"first is equal to second "<<endl;
}
else{
cout<<"first is less than second";
}


return 0;

}




/* b=a++ is post upate means first it will save 
 a in the b then it will do a=a+1 
 where as b=++a means pre update  */
 
 //else only one time if many times