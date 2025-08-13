#include <bits/stdc++.h>
using namespace std;

int BestSolution(vector<int> arr,int target){
  //in the case of duplicates , we must take into the account the conditon when start == mid == end
  //then we can trim the part of array which will cause the main problem

  int s=0, e=arr.size()-1;
  while(s<=e){
    int mid = (s+e)* 0.5;

    if(arr[mid] == target) return mid;
    //the half after the mid is sorted

    if(arr[mid] == arr[s] == arr[e]){
      s++;
      e--;
    }

    if(arr[mid] <= arr[s]){
      if(target>arr[mid] && target<=arr[e]){
        s = mid + 1;
      }
      else{
        e = mid - 1;
      }
    }

    //the half before the mid is sorted
    else{
      if(target>=arr[s] && target<arr[mid]){
        e = mid - 1;
      }
      else{
        s = mid + 1;
      }
    }
  }
  return -1;
}

int main(){



  return 0;
}