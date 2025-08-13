#include <bits/stdc++.h>
using namespace std;


// we can also do the linear search for each consicutive number

bool linearsearch(vector<int> vec,int t){

    for(int i=0;i<vec.size();i++){
        if(vec[i]==t) return true;
    }
    return false;
}

int bruteLongest(vector<int> nums){

    if(nums.size()==0) return 0;
    int longest = 1;
    
    for(int i=0;i<nums.size();i++){
        int x = nums[i];
        int count = 1;
        while(linearsearch(nums,x+1)){
            x++;
            count++;
        }
        longest = max(count,longest);
    }

    return longest;
}




// solution is O(nlogn + n)
int longestConsecutive(vector<int>& nums) {
    if(nums.size()==0) return 0;
    sort(nums.begin(),nums.end());

    int currcount = 1 , maxcount = 1;

    for(int i=1;i<nums.size();i++){

        if(nums[i]==nums[i-1]) continue;

        if(nums[i]==1+nums[i-1]){
            currcount++;
        }
        else{
            maxcount = max(maxcount,currcount);
            currcount = 1;
        }

    }

    return max(maxcount,currcount);

}


    int longestConsecutiveOptimal(vector<int>& nums) {
        //most optimal approch uses set as a data structure
        if(nums.size()==0) return 0;

        unordered_set<int> st;
        for(int i=0;i<nums.size();i++){
            st.insert(nums[i]);
        }

        int longest = 1;

        for(auto itr : st){
            if(st.find(itr-1)==st.end()){
                int count = 1;
                int x = itr;
                while(st.find(x+1)!=st.end()){
                    x++;
                    count++;
                }

                longest = max(longest,count);

            }
        }

        return longest;
    }



int main(){
    
  return 0;
}