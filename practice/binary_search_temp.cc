#include <iostream>
#include <vector>
using namespace std;

int BinarySearch(vector<int> vec,int target){
int st=0,end=vec.size()-1;

while(st<=end){
int mid=st+(end-st)/2;
if(vec[mid]==target){
  return mid;
}
else if(vec[mid]<target){
    st=mid+1;
  
}else{
    end=mid-1;
}

}
return -1;

}
int main(){



  return 0;
}