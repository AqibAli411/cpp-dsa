#include <iostream>
using namespace std;

//the function to calculate sum of natural numbers till n
int sumOfNaturals(int n){
    //declaring and initialize the vairable "sum" to zero
    int sum = 0;
    //iterate from 1 to n
    for(int i = 1; i<=n ;i++){
        sum += i;
    }
    //returning the variable sum
    return sum;
}



int main(){
  
  int n;
  cout<<"Enter the number : ";
  cin>>n;
  
  //calling the sumOfNaturals funciton
  cout<<"The sum of first "<<n<<" natural numbers is "<<sumOfNaturals(5);

  return 0;
}