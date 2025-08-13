#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;

    int arr[n];
    for(int i=0;i<n-1;i++){
        cin>>arr[i];
    }
    arr[n-1] = 0;

    //arr[i] != i+1 =>swap arr[i] and arr[i]=arr[arr[i]-1] 

    int i = 0;
    while(i<n){
        if(arr[i]>0 && arr[i]<n && arr[i]!=arr[arr[i]-1]){
            swap(arr[i],arr[arr[i]-1]);
        }
        else{
            i++;
        }
    }

    for(int j = 0; j<n ;j++){
        if(arr[j]!=j+1){
            cout<<j+1;
            break;
        }
    }

  return 0;
}