#include<iostream>
using namespace std;


void buublesort(int *arr, int n) {
    bool isSwap=false;
    // Outer loop for the number of passes
    for(int i = 0; i < n-1; i++) {
        // Inner loop for each pass
        for(int j = 0; j < n-i-1; j++) {
            // Compare adjacent elements
            if(arr[j] > arr[j+1]) {
                // Swap if elements are in the wrong order
                swap(arr[j], arr[j+1]);
                isSwap=true;
            }    
        }

        if(!isSwap){
            return;
        }

    }


    // Print the sorted array
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}

int main() {
    // Initialize the array and its size
    int arr[] = {2,5,1,3,4};
    int n = 5;

    // Call the bubble sort function
    buublesort(arr, n);

    return 0;
}

/*

# we can replace > with < to reverse the sorting order..
# we can optimize this more using bool





*/