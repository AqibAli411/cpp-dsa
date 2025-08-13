#include <iostream>
using namespace std;

// Function declaration with default parameters
int multiply(int a, int b, int c = 1, int d = 1, int e = 1); 

int main() {
    int numOfTimes;
    cout << "enter the number of integers to be multiplied : ";
    cin >> numOfTimes;

    // Variables
    int num1, num2, num3 , num4 , num5;

    if (numOfTimes < 2 || numOfTimes > 5) {
        cout << "Please enter a number between 2 and 5" << endl;
        return 1;
    }

    //taking input according to input
    cout << "Enter the integers: \n";
    cin >> num1 >> num2;
    if (numOfTimes > 2){
        cin >> num3;
    }

    if (numOfTimes > 3){
       cin >> num4; 
    } 

    if (numOfTimes > 4) {
        cin >> num5;
    }

    int FinalAnswer;

    // Switch statement
    switch (numOfTimes) {
        case 2:
            FinalAnswer = multiply(num1, num2);
            break;
        case 3:
            FinalAnswer = multiply(num1, num2, num3);
            break;
        case 4:
            FinalAnswer = multiply(num1, num2, num3, num4);
            break;
        case 5:
            FinalAnswer = multiply(num1, num2, num3, num4, num5);
            break;
    }

    cout << "total product of numbers is : " << FinalAnswer << endl;
    return 0;
}

// function definition 
int multiply(int a, int b, int c , int d , int e) {
    return a * b * c * d * e;
}