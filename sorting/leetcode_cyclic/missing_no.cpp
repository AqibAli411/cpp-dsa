#include<iostream>
#include<vector>
#include<string>
#include<map>
using namespace std;

int missingNumber(vector<int>& nums) {
    //we can use a hash map
    map<int,int> mpp;
        
    for(int i=0;i<nums.size();i++){
        mpp[nums[i]] = i;
    }
    int i=0;
    for(;i<nums.size();i++){
        if(mpp.find(i)==mpp.end()){
           break;
        }
    }
    return i;
}


int main(){


return 0;
}