#include <iostream>
#include <vector>
using namespace std;

// given a target find the two indices whose sum is equal to target
// this approch only works in a sorted array

vector<int> twoSum(vector<int>& nums, int target) {
        vector<int>ans;
        int i =0;
        int j = nums.size()-1;

        while(i<j){
            int sum = nums[i]+nums[j];
            if(sum>target){
                j--;
            } else if(sum<target){
                i++;
            }
            else{
                ans.push_back(i);
                ans.push_back(j);
                break;
            }
        }

        return ans;
    }


    int main(){

     vector<int> vec ={1,2,3,4};

     vector<int> out = twoSum(vec,7);

     for(int i=0;i<out.size();i++){
         cout<<out[i]<<" ";
     }


        return 0;
    }