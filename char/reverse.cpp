#include <iostream>
#include <cstring>
using namespace std;

void reversechar(char arr[],int n){
    int start=0;
    int end=n-1;

while (start<end)
{
    swap(arr[start],arr[end]);
    start++;
    end--;
    // we can also use arr[start++] and arr[end--]
}
cout<<arr;
}

int main(){

char arr[]="apple";
reversechar(arr,strlen(arr));

  return 0;
}