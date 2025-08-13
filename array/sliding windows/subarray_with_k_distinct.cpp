#include <bits/stdc++.h>
using namespace std;

//Leetcode Hard problem.....
int subarraysWithKDistinct(vector<int>& nums, int k) {
    int count = 0;
    for(int i=0;i<nums.size();i++){
        unordered_set<int> st;
        for(int j=i;j<nums.size();j++){
            st.insert(nums[j]);
            if(st.size()==k) count++;
            else if(st.size()>k) break;
        }
    }
    return count;
}


int main(){
   
   array<int,6> arr;

   int sizeOfArr = arr.size();
   cout<<sizeOfArr;
    
  return 0;
}