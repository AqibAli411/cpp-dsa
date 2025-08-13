#include <bits/stdc++.h>
using namespace std;

void mergeIt(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    int i = 0, j = 0;
    vector<int> arr;
    //nums1{}
    while(i<m){ 
        if(nums1[i]>nums2[j]){
            swap(nums1[i],nums2[j]); 
            j++;
        }
        i++;
    }

    while(i<m){
        arr.push_back(nums1[i]);
        i++;
    }

    while(j<n){
        arr.push_back(nums2[j]);
        j++;
    }

    for(int i=0;i<arr.size();i++){
        nums1[i] = arr[i];
    }
}

//works perfectly fine ...
void merge(vector<int>& nums1, int m, vector<int>& nums2, int n){

    int i=0 , j=0;
    //last index 
    while(i<nums1.size() && j<n){
        if(nums1[i]>nums2[j]){
            //shifting all the elements in nums1 to the right
            for(int k =nums1.size()-1;k>i;k--){
                nums1[k] = nums1[k-1];
            }
            nums1[i] = nums2[j];
            ++j;
        }
        ++i;
    }

    // j is the number of elements extra inserted in the nums1 , and therefore a total of j+m elements are there in nums1
    // and therefore from index j+m there are 0s or empty spaces if any...
    int indx = j+m;
    while(j<n){
        nums1[indx] = nums2[j];
        indx++;
        j++;
    }

}



int main(){

    vector<int> nums1 = {0,0,3,0,0,0,0,0,0};
    vector<int> nums2 = {-1,1,1,1,2,3};
    merge(nums1,3,nums2,6);
    // for(int itr : nums1){
    //     cout<<itr<<" ";
    // }


  return 0;
}