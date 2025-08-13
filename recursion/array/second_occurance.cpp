#include<iostream>
#include<vector>
#include<string>
using namespace std;

int SecondbinarySearch(vector<int> arr,int target,int start,int end){

    int mid = (start+end)*0.5;

    //this is base case..
    if(start>end){
        return -1;
    }

    //kaam kya karna hai and also additional recursive functions
    if(target==arr[mid]){
        start=mid+1;
    }
    else if(target<arr[mid]){
        return SecondbinarySearch(arr,target,start,mid-1);
    }
    else{
        return SecondbinarySearch(arr,target,mid+1,end);
    }


}


int main(){

vector<int> arr={1,2,2,2,3};
cout<<SecondbinarySearch(arr,2,0,6);

return 0;
}