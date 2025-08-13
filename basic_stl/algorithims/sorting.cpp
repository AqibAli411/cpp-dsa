#include <bits/stdc++.h>
using namespace std;

//Sorting -> takes nlogn
int main(){
 
 int arr[5]={4,3,3,1,2};
 
 //sorts array in increasing order
 sort(arr,arr+5);

 for(int itr : arr){
    cout<<itr<<" ";
 }
 cout<<endl;

 vector<int> vec = {0,3,0,6,3,4,1,1,6,8,0};

 // sorts vector in increasing order
 sort(vec.begin(),vec.end());
 
  for(int itr : vec){
    cout<<itr<<" ";
 }
 
 
 
  return 0;
}