#include <bits/stdc++.h>
using namespace std;

int main(){

 int arr[5]={4,3,3,1,2};
 
 //sorts array in increasing order
 reverse(arr,arr+5);

 for(int itr : arr){
    cout<<itr<<" ";
 }
 cout<<endl;

 vector<int> vec = {5,4,3,2,1};

 // sorts vector in increasing order
 reverse(vec.begin(),vec.end());
 
  for(int itr : vec){
    cout<<itr<<" ";
 }
 
 

  return 0;
}