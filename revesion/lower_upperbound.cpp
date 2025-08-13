#include <bits/stdc++.h>
using namespace std;

//! NOTE : insert the element at a position to maintain the order of the array is same as saying find the lowerbound..

//Smallest index where number >= target
int lowerbound(vector<int> arr,int target){ 
    int s = 0 ,e = arr.size()-1;
    while(s<=e){
        int m = (s+e)/2;
        if(arr[m]==target){
            return m;
        }
        else if(arr[m]<target){
            s = m+1;
        }
        else{
            e = m-1;
        }
    }
    return s;
}

//Smallest index where number > target
int upperbound(vector<int> arr,int target){ 
    int s = 0 ,e = arr.size()-1;
    while(s<=e){
        int m = (s+e)/2;
        if(arr[m]<=target){
            s = m+1;
        }
        else{
            e = m-1;
        }
    }
    return s;
}


int main(){
    vector<int> arr{1, 3,3,3, 5, 7};
    cout<<arr[upperbound(arr,3)]<<endl;
    int index = upper_bound(arr.begin(),arr.end(),3)-arr.begin();
    cout<<arr[index];


  return 0;
}