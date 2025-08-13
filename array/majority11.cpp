#include <bits/stdc++.h>
using namespace std;

vector<int> majorityElement(vector<int>& nums) {

    // we may use hashing
    vector<int> ans;

    map<int,int> mpp;

    for(int i=0;i<nums.size();i++){
        mpp[nums[i]]++;
    }

    for(auto itr : mpp){
        if(itr.second>nums.size()/3) ans.push_back(itr.first);
    }
    
    return ans;
    


}



int main(){
    
  return 0;
}