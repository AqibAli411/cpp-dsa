#include <bits/stdc++.h>
using namespace std;

// in STL we have list

int main(){

  //this is doubly linked list
  list<int> lst;
  lst.push_back(2);
  lst.push_front(3);
  lst.push_back(4);
  lst.push_back(3);
  
  lst.reverse();

  for(auto itr = lst.begin();itr!=lst.end();itr++){
     cout<<*itr<<" ";
  }
  cout<<endl;
  
  //this singly linked list
  forward_list<int> single_list;
  single_list.push_front(2);
  single_list.push_front(3);
  single_list.push_front(4);
  single_list.push_front(5);

  for(auto itr = single_list.begin();itr!=single_list.end();itr++){
    cout<<*itr<<" ";
  }

 

  return 0;
}