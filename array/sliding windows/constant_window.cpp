#include <bits/stdc++.h>
using namespace std;

// max subarray sum of length k

int maxSumSubarray(vector<int> arr,int k){
    int maxsum = INT_MIN;

    //two pointers approch

    int l = 0 , r = k-1;

    int sum = 0;
    for(int i=l;i<=r;i++){
        sum+=arr[i];
    }

    while (r<arr.size()-1){
        sum+=arr[r];
        r++;
        sum-=arr[l];
        l++;
        maxsum = max(maxsum,sum);
    }

    return maxsum;
    
}




int main(){
    
  return 0;
}