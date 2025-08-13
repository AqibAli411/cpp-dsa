#include <bits/stdc++.h>
using namespace std;

int longestsubarrayBrute(vector<int> arr,int k){

    int maxlen = INT_MIN;
    
    for(int i = 0;i<arr.size();i++){
        int sum = 0;
        for(int j = i;j<arr.size();j++){
            sum += arr[i];
            if(sum<=k){
                maxlen = max(maxlen,j-i+1);
            }
            else if(sum>k) break;
        }
    }

    return maxlen;
}



int longestsubarray(vector<int> arr,int k){
    int l=0, r=0, sum = 0, maxlen = 0;

    while(r<arr.size()){
        sum+=arr[r];
        // if we are only concered with length of the array and not the array itself , we can use "if"
        while(sum>k){
            sum-=arr[l];
            l++;
        }   
        if(sum<=k){
            maxlen = max(maxlen,r-l+1);
        }
        r++;
    }

    return maxlen;

}




int main(){


    
  return 0;
}