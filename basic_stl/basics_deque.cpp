#include <bits/stdc++.h>
using namespace std;


// it is like a vector , but opposed to std::vector, the elements of a deque are not stored contiguously
// gives more control over the elements stored


int main(){

 
 deque<int> dq;
 dq.push_front(2);
 dq.push_front(3);
 dq.push_back(4);
 dq.push_back(5);

 for(auto itr = dq.begin() ; itr!=dq.end() ; itr++){
    cout<<*itr<<" ";
 }
 
 


  return 0;
}