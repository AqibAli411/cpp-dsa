#include<iostream>
#include<vector>
#include<string>
using namespace std;


int binarySearch(int arr[],int n,int target,int start,int end){

int mid = (start+end)*0.5;

//this is base case..
if(start>end){
    return -1;
}

//kaam kya karna hai
if(target==arr[mid]){
    return mid;
}
else if(target<arr[mid]){
    end = mid-1;
}
else{
    start = mid+1;
}

//recursion function
binarySearch(arr,n,target,start,end);
}





int main(){

int vec[]={1,2,3,4};
cout<<binarySearch(vec,4,9,0,3);
return 0;
}