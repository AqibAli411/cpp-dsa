#include <bits/stdc++.h>
using namespace std;

//in rotated arrays always think of left half and right half 
//identify which is sorted and which is not then operate accordingly..
//
int minimumInRotated(vector<int> arr, int target){
    int s = 0, e = arr.size()-1;
    int mini = INT_MAX;
    while(s<=e){
        int mid = (s+e)/2;
        //the left half is sorted
        if(arr[mid]>=arr[s]){
            mini = arr[s];
            s = mid + 1;
        }
        //the right half is sorted
        else{
            mini = min(mini,arr[mid]);
            e = mid - 1;
        }  
    }
    return mini;
}


int main(){
    
  return 0;
}