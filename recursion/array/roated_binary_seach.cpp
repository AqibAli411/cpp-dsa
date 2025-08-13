#include<iostream>
#include<vector>
#include<string>
using namespace std;


int rotated_binary(vector<int> vec,int target,int start,int end){
    
  int mid = (start+end)/2;

  if(start>end){
        return -1;
  }

  if(vec[mid]==target){
    return mid;
  }
    
  if(vec[mid]>=vec[start]){
    if(target>=vec[start] && target<vec[mid]){
      return rotated_binary(vec,target,start,mid-1);
    }
    
    else{
      return rotated_binary(vec,target,mid+1,end);
    }
  }

  else{
    if(target>vec[mid] && target<=vec[mid]){
      return rotated_binary(vec,target,mid+1,end);
    }

    else{
      return rotated_binary(vec,target,start,mid-1);
    }

  }


}


int main(){
vector<int> vec = {2,5,6,0,1,2};
cout<<rotated_binary(vec,9,0,vec.size()-1);


return 0;
}