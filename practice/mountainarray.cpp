#include <iostream>
#include <vector>
using namespace std;

int mountainpeak(vector<int> vec){

int st=0,end=vec.size()-1;


while(st<=end){

int mid=st+(end-st)/2;

if(vec[mid]<vec[mid-1]){
 end=mid-1;
}
else if(vec[mid]<vec[mid+1]){
st=mid+1;
}
else{
return vec[mid];
}

}

// while(st<=end){
// int mid=st+(end-st)/2;
// if(vec[mid]>vec[mid+1] && vec[mid]>vec[mid-1]){
//  return mid;
// }
// else if(vec[mid]>vec[mid+1]){
// end=mid-1;
// }
// else{
// st=mid+1;
// }



return -1;

}



int main(){

 vector<int> vec = {0,2,10,12,5};
 cout<<mountainpeak(vec);

  return 0;
}