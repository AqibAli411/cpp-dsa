#include <bits/stdc++.h>
using namespace std;

/*

stores element in such a way that keeps the max at top

*/


int main(){

  priority_queue<int> pq;
  pq.push(5);
  pq.push(2);
  pq.push(8);
  pq.push(3);

  
  cout<<"The element at the top of PQ is max and is equal to "<<pq.top()<<"\n";
  pq.pop();
  cout<<"The element at the top of PQ is 2nd max and is equal to "<<pq.top()<<"\n";
  


  //we can use this max priority queue to get the min also here is how

  priority_queue<int> _pq;
  _pq.push(-3); 
  _pq.push(-6);
  _pq.push(-5);
  _pq.push(-9);
  

  cout<<-1*_pq.top()<<endl;

  // if we store pair , they are also stored in decreasing order


  //minimum priority queue can be defined as
  // this priority queue stores min element at the top
  // whichever data type u want to store just replace with 'int'
  priority_queue<int,vector<int>,greater<int>> pq_min;

  pq_min.push(2);
  pq_min.push(3);
  pq_min.push(4);
  pq_min.empty();

  cout<<pq_min.top()<<endl;


  return 0;
}