#include<iostream>
using namespace std;

int main()
{
    int n;
     

    while(true) {
        
       cout << "Enter value of n: ";
        cin >> n;

        if(n % 10 == 0) {
            cout << "The number is a multiple of 10. Please enter another number." << endl;
        } else {
            cout << "You have entered " << n << endl;
            break; // Exit the loop
        }
    }
    
    return 0;
}
