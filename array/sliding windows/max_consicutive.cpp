#include <bits/stdc++.h>
using namespace std;

int longestOnes(vector<int>& nums, int k) {
    int maxOnes = 0;
    int madeItOne = 0;
    int i=0 , j=0;
    while(j<nums.size() && i<nums.size()){
        if(nums[j]==0){
            madeItOne++;
        }

        while(madeItOne>k){
            if(nums[i]==0){
                madeItOne--;
            }
            i++;
        }
            
        if(madeItOne<=k){
            maxOnes = max(maxOnes,j-i+1);
        }
        
        j++;

           
    }

    return maxOnes;

}


int longestOnesOptimal(vector<int>& nums, int k) {
    int maxOnes = 0;
    int madeItOne = 0;
    int i = 0, j = 0;
    while (j < nums.size() && i < nums.size()) {
        
        if (nums[j] == 0) {
            madeItOne++;
        }

        //agar no of zeros "k" se bade hai toh , ignore kro and i ko age badaoo and if it is zero then do -1 from zeros

        if (madeItOne > k) {
            if (nums[i] == 0) {
                madeItOne--;
            }
            i++;
        } else {
            maxOnes = max(maxOnes, j - i + 1);
        }
        j++;
    }

    return maxOnes;
}


int main(){
    
  return 0;
}