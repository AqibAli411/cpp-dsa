#include <iostream>
using namespace std;

void print(int *arr,int n){

for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
  }
}

void selectionsort(int *arr,int n){

for(int i=0;i<n;i++){
    int minindex=i;
    for(int j=i+1;j<n;j++){
      if(arr[j]<arr[minindex]){
        minindex=j;
      }
    }
    swap(arr[i],arr[minindex]);
}
}


int main(){

int arr[]={5,2,6,4,1};
selectionsort(arr,5);
print(arr,5);

  return 0;
}