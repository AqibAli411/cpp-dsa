#include <iostream>
#include <vector>
using namespace std;

char nextGreatestLetter(vector<char>& vec, char target) {
        
int st=0,end=vec.size()-1;
while(st<=end){
    int mid=st+(end-st)/2;
if(vec[mid]<=target){
    st=mid+1;
}else{
    end=mid-1;
}

}

return vec[st%vec.size()];  // n%m==n  if m>n and if m=n then n%m==0

 }



int main(){

vector<char> vec ={'c','f','j'};
cout<<nextGreatestLetter(vec,'c');

  return 0;
}