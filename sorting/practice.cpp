#include <iostream>
using namespace std;

void print(char *arr,int n){
    for(int i = 0; i < n; i++) {
        cout << arr[i] << ",";
    }
}


void insertionsort(char *arr,int n){

for(int i=1;i<n;i++){
int curr=arr[i];
int j=i-1;

for(;j>=0;j--){
if(curr>arr[j]){
    arr[j+1]=arr[j];
} 
else{
    break;
}
}

arr[j+1]=curr;

}
}

int main(){
   char arr[]={'f','b','a','e','c','d'};
insertionsort(arr,6);
print(arr,6);
  return 0;
}