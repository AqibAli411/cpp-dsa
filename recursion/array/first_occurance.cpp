#include<iostream>
#include<vector>
#include<string>
using namespace std;

int FirstbinarySearch(vector<int> arr,int target,int start,int end){

    int mid = (start+end)*0.5;

    //this is base case..
    if(start>end){
        return -1;
    }

    //kaam kya karna hai and also additional recursive functions
    if(target==arr[mid]){
        end = mid-1;
    }
    else if(target<arr[mid]){
        return FirstbinarySearch(arr,target,start,mid-1);
    }
    else{
        return FirstbinarySearch(arr,target,mid+1,end);
    }
}


int main(){

vector<int> arr={1,2,3,3,3,4,5};
cout<<FirstbinarySearch(arr,3,0,6);

return 0;
}