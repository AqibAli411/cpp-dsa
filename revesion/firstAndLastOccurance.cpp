#include <bits/stdc++.h>
using namespace std;

//in order agnostic search we can use bool isAscendin = arr[start] > arr[end]
int search(vector<int> nums,int t,bool FirstIndex){
    int ans = -1;
    int s = 0 , e = nums.size()-1;
    while(s<=e){
        int mid = (s+e)/2;
        if(nums[mid]>t)
            e = mid-1;
        else if(nums[mid]<t)
            s = mid+1;
        else{
            //we have found the potential answer
            ans = mid;
            if(FirstIndex){
                e = mid - 1;
            }
            else{
                s = mid + 1;
            }
        }
    }
    return ans;
}


vector<int> searchRange(vector<int> nums,int target){

    int start = search(nums,target,true);
    int end = search(nums,target,false);
    
    return {start,end};
}

//another method in which everything summarized in one function
// vector<int> searchRange(vector<int> nums,int target){
//     int s = 0 , e = nums.size()-1 , left = -1 , right = -1;
    
//     while(s<=e){
//         int mid = (s+e)/2;
//         if(nums[mid]<target){
//             s = mid+1;
//         }
//         else if(nums[mid]>target){
//             e = mid-1;
//         }
//         else{
//             left = mid;
//             e = mid-1;
//         }
//     }

//     s=0;
//     e = nums.size()-1;
//     while(s<=e){
//         int mid = (s+e)/2;
//         if(nums[mid]<target){
//             s = mid+1;
//         }
//         else if(nums[mid]>target){
//             e = mid-1;
//         }
//         else{
//             right = mid;
//             s = mid+1;
//         }
//     }

//     return {left,right};
// }

vector<int> searchRangeInbulit(vector<int> &nums,int target){
    //smallest index greater or equal to the number
    auto ele_lb = lower_bound(nums.begin(),nums.end(),target);
    auto ele_ub = upper_bound(nums.begin(),nums.end(),target);

    if(ele_lb!=nums.end()){
        int firstEle = ele_lb-nums.begin();
        int secEle = ele_ub-nums.begin()-1;
        return {firstEle , secEle};
    }
    return {-1,-1};
}


int main(){
    vector<int> arr{1,2,3,4,5,8,8,8};
    vector<int> ans  = searchRangeInbulit(arr,8);
    for(auto itr : ans){
        cout<<itr<<" ";
    }

  return 0;
}