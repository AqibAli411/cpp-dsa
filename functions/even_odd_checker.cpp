#include<iostream>
using namespace std;

bool EveOd(int a){
if (a%2==0)
{
  return true;
}
else{
    return false;
}
}
int main(){

cout<<EveOd(20);
    return 0;
}