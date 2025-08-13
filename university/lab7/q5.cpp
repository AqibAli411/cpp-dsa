#include <iostream>
using namespace std;

int main(){
    int t;
    cout<<"Enter the number of values to be entered : ";
    cin>>t;
    //defining a variable for calculating the sum
    int sum = 0;
    int min = -100;

    while(t>0){
        //taking each value input
        int n;
        cout<<"Enter the number : ";
        cin>>n;

        //calculating the sum
        sum += n;

        //identifying the minimum out of the entered numbers
        if(min>n || min == -100){
            min = n;
        }

        t--;
    }

    cout<<"The sum is : "<<sum<<endl;
    cout<<"The smallest value of the entered is : "<<min;

  return 0;
}