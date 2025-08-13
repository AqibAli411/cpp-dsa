#include <bits/stdc++.h>
using namespace std;

/*

->stack is LIFO(last in first out) data structure
jo last me ayega wo phele jaega mad vice versa

*/

//## all operations expcet deleting whole stack takes O(1) time and deleting takes linear time O(N)


int main(){
 
 stack<int> st;
 
  st.push(2);     // and an element which becomes top of the stack
  st.emplace(3);  // similar to push but fast
  st.pop();       //it removes the top element
  st.push(4);
  st.emplace(6);

  if(st.empty()){     // checks if stack is empty 
     cout<<"The stack is empty :)";
  }
  else{
    cout<<"The stack is not empty ;)";
  }
  
  cout<<"size of the stack is "<<st.size()<<"\n";

  int topElement = st.top();
  cout<<"the top element of the stack is "<<topElement<<"\n";


 
  //there is no specific function that can be used to delelte the complete stack 

  while(!st.empty()){
    st.pop();
  }
  




  return 0;
}