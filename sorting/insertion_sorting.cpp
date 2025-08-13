#include <iostream>
using namespace std;

void print(int *arr,int n){
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}


void insertionsorting(int *arr,int n){

for(int i=1;i<n;i++){
    int curr=arr[i];
    int j=i-1;
   while(j>=0 && curr<arr[j]){
        swap(arr[j],arr[j+1]);
        j--;
    }
    //  arr[j + 1] = curr;
}
    print(arr,n);
}


int main(){
int arr[]={10,41,6,6,9,9,-1,0};
int n=8;
insertionsorting(arr,n);


  return 0;
}