#include <bits/stdc++.h>
using namespace std;

//to use rand function we include cstdlib header file

// rand function uses a seed to generate a random number , the seed is by defult equal to 1 
// to get completely random numbers each time , set time(0)
//to get a number between 0 and 9 use rand%10

int main(){
    srand(time(0));
    cout<<RAND_MAX;
    
    int number1 = rand()%100;
    int number2 = rand()%100;

    if(number2>number1){
        int temp = number2;
        number2 = number1;
        number1 = temp;
    }

    while(true){
        int getnum;
        cout<<"What is "<<number1<<"-"<<number2<<" ";
        cin>>getnum;

        if(getnum == number1-number2){
            cout<<"It is Correct!";
            break;
        }

        cout<<"It is Incorrect!"<<endl;
    }

  return 0;
}