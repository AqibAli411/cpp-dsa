#include <iostream>
#include <vector>

using namespace std;

bool search(vector<int> vec , int target){

int start = 0;
int end = vec.size()-1;

while(start<=end){
int mid = start+(end-start)/2;

if(target==vec[mid]){
  return true;
}
// best solution for duplicates just trim them out

if(vec[mid]==vec[start] && vec[mid]==vec[end]){
  start++;
  end--;
  continue;
}
// "continue" till this contions become invalid hence outer elements are not equal


//left half is sorted
if(vec[start]<=vec[mid]){

  if(target>=vec[start] && target<=vec[mid]){
     end=mid-1;    
  }
  else{
    start=mid+1;
  }
  
}
//right half is sorted
else{
  if(target>vec[mid] && target<=vec[end]){
    start=mid+1;
  }
  else{
    end=mid-1;
  }
}

}

return false;

}



int main(){

vector<int> vec = {2,5,6,0,0,1,2};
cout<<search(vec,0);



  return 0;
}