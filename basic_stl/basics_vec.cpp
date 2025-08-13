#include <bits/stdc++.h>
using namespace std;

int main(){

 vector<int> vec = {1,2,3,4,5};
 vector<int> vec2(vec.begin(),vec.end()); //-> [)

 vec.push_back(10);
 // identical to it is:-
 vec.emplace_back(10);  //takes less  time

// there is also a swap function which swaps the value of two vectors

 for(auto it:vec){
    cout<<it<<" ";
 }

 

 vector<vector<int>> vec2d(4,vector<int> (3,10));
 
 vector<int> vector2d[4];
 vector2d[0].push_back(2);


  for (auto v : vector2d) {  // 'v' instead of 'vector'

    for (auto num : v) {
      std::cout << num << " ";
    }
    std::cout << endl;
  }



  vector<int> nums(5);
  // this function creates a sequence of number from the given number in O(1)..
  iota(nums.begin(),nums.end(),0);
  for(int num : nums){
    cout<<num<<" ";
  }









  return 0;
}