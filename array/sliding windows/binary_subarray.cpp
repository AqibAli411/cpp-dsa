#include <bits/stdc++.h>
using namespace std;

//brute force approch :-
int numSubarraysWithSum(vector<int>& nums, int goal) {
    int count = 0;
    for(int i=0;i<nums.size();i++){
        int sum = 0;
        for(int j=i;j<nums.size();j++){
            sum += nums[j];
            if(sum == goal) count++;
            else if(sum>goal) break;
        }
    }
    return count;
}


//calculating sum <= goal
int helper(vector<int> nums,int goal){
    if(goal<0) return 0;
    int i=0,j=0;
    int count = 0,sum = 0;
    while(j<nums.size()){
        sum+=nums[j];
            
        while(sum>goal){
            sum-=nums[i++];
        }

        if(sum<=goal){
            count += (j-i+1);
        }
        j++;
    }
    return count;
}

int numSubarraysWithSumOptimal(vector<int>& nums, int goal) {
    return helper(nums,goal)-helper(nums,goal-1);
}



int main(){

    
        
  return 0;
}