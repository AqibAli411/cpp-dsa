#include <bits/stdc++.h>
using namespace std;


int peakIndexOfMountainArray(vector<int> arr){
    int s = 0 , e = arr.size()-1;
    while(s<e){
        int mid = (s+e)/2;
        if(arr[mid]<arr[mid+1]){
            s = mid+1;
        }
        else if(arr[mid]<arr[mid-1]){
            e = mid-1;
        }
        else{
            return mid;
        }
    }
    return -1;
}


int main(){
    vector<int> arr{1,2,3,5,2,3,1};
    cout<<peakIndexOfMountainArray(arr);
    
  return 0;
}