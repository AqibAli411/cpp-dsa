#include <bits/stdc++.h>
using namespace std;

int BinarySearchWithOrder(vector<int> arr, int t , bool order,int s ,int e){
    int ans = -1;
    
    while(s<=e){
        int mid = (s+e)/2;
        if(arr[mid]<t){
            if(order)
                s = mid+1;
            else
                e = mid-1;
        }
        else if(arr[mid]>t){
            if(order)
                e = mid-1;
            else
                s = mid+1;
        }
        else{
            ans = mid;
            break;
        }
    }
    return ans;
}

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

int mountainArraySearch(vector<int> arr,int target){
    int start = 0 , end = arr.size()-1;
    int peakIndex = peakIndexOfMountainArray(arr);
    int FirstTry = BinarySearchWithOrder(arr,target,true,0,peakIndex);
    if(FirstTry!=-1){
        return FirstTry;
    }
    return BinarySearchWithOrder(arr,target,false,peakIndex+1,end);

}



int main(){
  
  vector<int> arr {0,1,2,4,2,1};
  cout<<mountainArraySearch(arr,3);

  return 0;
}