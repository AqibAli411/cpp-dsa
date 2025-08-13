#include <bits/stdc++.h>
using namespace std;

class MyQueue {
private:
    stack<int> first;
    stack<int> second;

public:
    MyQueue() {}

    void push(int x) { first.push(x); }

    int pop() {
        while (!first.empty()) {
            second.push(first.top());
            first.pop();
        }

        int removed = second.top();
        second.pop();

        while (!second.empty()) {
            first.push(second.top());
            second.pop();
        }

        return removed;
    }

    int peek() {

        while (!first.empty()) {
            second.push(first.top());
            first.pop();
        }

        int front = second.top();

        while (!second.empty()) {
            first.push(second.top());
            second.pop();
        }

        return front;
    }

    bool empty() { return first.empty(); }
};

// to make this remove efficent

class MyQueue {
private:
    stack<int> first;
    stack<int> second;

public:
    MyQueue() {}

    void push(int x) { 
        while(!first.empty()){
            second.push(first.top());
            first.pop();
        }

        second.push(x);

        while(!second.empty()){
            first.push(second.top());
            second.pop();
        }
    }

    int pop() {
        int remove = first.top();
        first.pop();
        return remove;
    }

    int peek() {
        return first.top();
    }

    bool empty() { return first.empty(); }
};











int main(){
    
  return 0;
}