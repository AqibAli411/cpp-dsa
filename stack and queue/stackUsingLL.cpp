#include <bits/stdc++.h>
using namespace std;

class Stack{

    list<int> ll;

    public:

    void push(int n){
        ll.push_front(n);
    }

    void pop(){
        ll.pop_front();
    }

    int top(){
        return ll.front();
    }

};

int main(){

    Stack st;
    st.push(2);
    st.push(3);
    st.push(4);

    cout<<st.top();  
    st.pop();
    cout<<st.top(); 
  return 0;
}