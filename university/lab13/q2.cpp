#include <iostream>
using namespace std;

int* reverse(int * arr,int size);

void printArray(const int * arr,int size);


int main() {
    int list[] = {1,2,3,4,5,6};
    int* p = reverse(list,6);
    printArray(p,6);

    return 0;
}

void printArray(const int* arr,int size){
    for(int i = 0;i<size; i++){
        cout<<*(arr+i)<<" ";
    }
}

int* reverse(int* arr, int size){
    int i = 0;
    int j = size-1;
    while(i<j){
        swap(*(arr+i),*(arr+j));
        i++;
        j--;
    }

    return arr;
}
