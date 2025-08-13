#include <iostream>
#include <vector>
using namespace std;

    vector<int> searchRange(vector<int>& vec, int target) {
       int right=-1;  
       int left=-1;
       int start=0;
       int end=vec.size()-1;

      // for first occurance
     while (start<=end)
     {
      int mid = start+(end-start)/2;

        if(vec[mid]==target){
          left=mid;
          end=mid-1;
        }
         else if(vec[mid]<target){
          start=mid+1;
  
        }else{
         end=mid-1;
        }
     }

      start=0;
      end=vec.size()-1;

      while (start<=end){
        int mid = start+(end-start)/2;

        if(vec[mid]==target){
          right=mid;
          start=mid+1;
        }
        else if(vec[mid]<target){
          start=mid+1;
        }
        else{
          end=mid-1;
        }
      }
     return{left,right};
    }
    
int main() {
    vector<int> vec = {5, 7, 7, 7, 8, 10};
    vector<int> result = searchRange(vec, 7);
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    return 0;
}
