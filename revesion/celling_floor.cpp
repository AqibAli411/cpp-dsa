#include <bits/stdc++.h>
using namespace std;

int celling(vector<float> arr , int target){
    int start = 0;
    int end = arr.size()-1;

    while(start<=end){
        int mid = (start+end)/2;
        if(arr[mid] == target){
            return arr[mid];
        }
        else if (arr[mid] < target){
            start = mid+1;
        }
        else{
            end = mid-1;
        }
    }
    return arr[start];
}

int floor(vector<float> arr , int target){
    int start = 0;
    int end = arr.size()-1;

    while(start<=end){
        int mid = (start+end)/2;
        if(arr[mid] == target){
            return arr[mid];
        }
        else if (arr[mid] < target){
            start = mid+1;
        }
        else{
            end = mid-1;
        }
    }
    return arr[end];
}


int main(){
    
    //? celling means smallest number that is greater than or equal to target
    //? floor means largest number that is less than or equal to target
    //note these all involves binary search so array must be sorted..
    //imp note:
    //!instead of breaking the loop and then finding the element , you can also maintain the record


    vector<float> arr {2,3,5,9,14,16,18};

    cout<<floor(arr,14);
    cout<<*upper_bound(arr.begin(),arr.end(),14);

  return 0;
}