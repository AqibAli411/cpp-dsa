#include<iostream>
#include<vector>
#include<string>
using namespace std;

int firstoccurance(int arr[],int n,int target,int i){
    //base case
    if(i==n){
        return -1;
    }

    if(target==arr[i]){
        return i;
    }

    return firstoccurance(arr,n,target,i+1);
}



int main(){

int arr[]={1,2,3,3,3,4,5};
cout<<firstoccurance(arr,7,3,0);


return 0;
}