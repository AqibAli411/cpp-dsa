#include<iostream>
using namespace std;

void bubblesort(int arr[], int n){
    
    for(int i=0; i<n-1; i++){
        bool isSwap = true;
        for(int j=0; j<n-i-1; j++){
            if(arr[j+1]>arr[j]){
                swap(arr[j+1],arr[j]);
                isSwap = false;
            }
        }
        if(isSwap){
            break;
        }
    }
}

void printArray(int arr[], int size){
    for(int i=0; i<size; i++){
        cout << arr[i] << " ";
    }
}

int main(){
    int array[10];
    cout << "input the 10 numbers : ";

    for(int i=0; i<10; i++){
        cin >> array[i];
    }

    bubblesort(array, 10);
    printArray(array, 10);
    
    return 0;
}
