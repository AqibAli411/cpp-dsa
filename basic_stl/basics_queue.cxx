#include <bits/stdc++.h>
using namespace std;

/*

Queue works on the principle called FIFO(first in first out)
jo phele ayega wo he phele jayega

*/

//## all operations expcet deleting whole queue takes O(1) time and deleting takes linear time O(N)

int main(){
  
  queue<int> q;
  q.push(1);
  q.push(2);
  q.emplace(3);

  cout<<"The first element of the queue is "<<q.front();

  q.pop(); //deletes the first element
  
  //deletes the whole queue
  while(!q.empty()){
    q.pop();
  }
  


   
  return 0;
}