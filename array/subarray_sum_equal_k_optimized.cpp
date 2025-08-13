#include <bits/stdc++.h>
using namespace std;

//most optimal approch uses hash maps

int subarraySum(vector<int>& nums, int k) {

    
  unordered_map<int,int> mpp;
  mpp[0] = 1;                    //* mpp[prefixSum,occurance]

  int count = 0 , preSum = 0;

  for(int i=0;i<nums.size();i++){
    preSum += nums[i];           //*maintain the prefixSum
    count += mpp[preSum - k];    //*incresase the count respectivily
    mpp[preSum]++;               //*maintain the prefix sum and its occurance
  }

  return count;

}




int main(){


  return 0;
}