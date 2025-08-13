#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;

    int res = 1;
    for(int i = n;i>0;i--){
        res *= i;
    }

    cout<<"the factorial of the number is : "<<res;

  return 0;
}