#include <iostream>
using namespace std;

int main(){
    int secret = 6;
    int n;
    cout<<"I have chosen a number between 1 and 10. Try to guess it\n";
    cout<<"Your guess : ";
    cin>>n;
    int count = 0;

    while(true){
        if(n==secret){
            cout<<"Thats right! You guessed it.\n";
            cout<<"it only took you "<<count<<" tries";
            break;
        }
        count++;
        cout<<"That is Incorrect. Guess again\n";
        cout<<"Your guess : ";
        cin>>n;
    }

  return 0;
}