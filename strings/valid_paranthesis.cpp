#include <bits/stdc++.h>
using namespace std;


bool isValid(string s) {
    if (s.size() <= 1) return false;  // Invalid if the string has less than 2 characters (since we need both opening and closing brackets)

    stack<char> st;  // Stack to keep track of opening brackets
  
    for (char c : s) {            // Iterate through each character in the string
        
        if (c == '(' || c == '{' || c == '[') {     // Push opening brackets onto the stack
            st.push(c);
        } 
        
        else {                             // Handle closing brackets
            if (st.empty()) return false;  // Check if the stack is empty before accessing st.top()

            // Match the current closing bracket with the corresponding opening one
            if (c == ')' && st.top() != '(') return false;
            if (c == '}' && st.top() != '{') return false;
            if (c == ']' && st.top() != '[') return false;

            // If matching, pop the opening bracket
            st.pop();
        }
    }

    // After processing all characters, the stack should be empty if all brackets were properly closed
    return st.empty();
}



int main(){
    
  return 0;
}