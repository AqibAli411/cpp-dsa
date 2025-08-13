#include <iostream>
using namespace std;

int main() {
    // Initialize the array with random characters
    char arr[10] = {'a', 'w', 'R', '3', '%', '@', 'Q', 'B', '%', '2'};

    // counters for each part
    int lowercaseCount = 0;
    int uppercaseCount = 0;
    int digitCount = 0;
    int specialCharCount = 0;

    // traverse the array and maintain each character
    for (int i = 0; i < 10; ++i) {
        if (arr[i] >= 'a' && arr[i] <= 'z') {
            lowercaseCount++;
        } else if (arr[i] >= 'A' && arr[i] <= 'Z') {
            uppercaseCount++;
        } else if (arr[i] >= '0' && arr[i] <= '9') {
            digitCount++;
        } else {
            specialCharCount++;
        }
    }

    // output the results
    cout << "Lowercase = " << lowercaseCount << endl;
    cout << "Uppercase = " << uppercaseCount << endl;
    cout << "Digit = " << digitCount << endl;
    cout << "Special characters = " << specialCharCount << endl;

    return 0;
}
