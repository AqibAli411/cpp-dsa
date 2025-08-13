#include <iostream>
#include <vector>
using namespace std;

int BinarySearch(vector<int> vec,int target,int st,int end){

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

int generatingvec(vector<int> vec , int target){

int start = 0;
int end = 1;

while(vec[end]<target){

int temp = end + 1;  // new start

end = end + (end-start+1)*2;
//  previus      size of box
}

return BinarySearch(vec,target,start,end);

}




int main(){

vector<int> vec = {3,5,7,9,10,90,100,130,140,160,170};
cout<<generatingvec(vec,10);

  return 0;
}