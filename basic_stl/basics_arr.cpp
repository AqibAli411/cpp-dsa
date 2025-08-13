#include <bits/stdc++.h>
using namespace std;

int main(){

 array<int,5> test={1,2,3,4,5};
 test.fill(5); // fill complete array with 2
 test.at(2); //get the element at index 2
 test.back() = 3;  //to get the back of the array
 
 //Itreators
 // begin() -> points to the starting element of the array
 // end() -> points to right after last element of the array
 // rend() -> points to the just before starting of the array
 // rbegin() ->points to the last element of the array
 
 array<int,5> arr={1,3,4,5,6};
 int oldarr[]={1,2,3,5};

 for(int i=0;i<4;i++){
    cout<<*(oldarr+i)<<" ";
 }

 for(auto it = arr.rbegin();it!=arr.rend();it++){
    cout<<*it<<" ";
 }

  return 0;
}