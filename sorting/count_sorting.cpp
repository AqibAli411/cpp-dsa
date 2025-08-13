#include <iostream>
using namespace std;

void print(int *arr,int n){
  for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
  }
}



int largest(int *arr,int n){

  int max = arr[0];
    
  for(int i=0;i<n;i++){
    if(max<arr[i]){
      max = arr[i];
    }
  }
  
  return max;
}



void count_sorting(int *arr,int n){

int count[20000];
int max = largest(arr,n);
int j=0;
/// i is for arr and j is for count
// finding count array
for(;j<max;j++){
  count[arr[j]]++;
}
int i=0;
j=0;

while(j<=max){
  if(count[j]>0){
    arr[i]=j;
    count[j]--;
    i++;
  }
  else{
    j++;
  }
}

print(arr,n);

}





int main(){

int arr[]={6,2,1,6,3,1};
count_sorting(arr,6);

  return 0;
}