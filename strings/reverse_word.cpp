#include <bits/stdc++.h>
using namespace std;

/*


to solve the problem we have to:

use a loop , get each part , push the part into stack then reuse the stack and append the parts in a temp string with
space then return it



*/


string reverseWords(string s) {
    stack<string> st;
    string temp = "";

    for (int i = 0; i < s.size(); i++) {
        if (s[i] != ' ') {
            temp.push_back(s[i]);
        }
        else if(!temp.empty()) {
            st.push(temp);
            temp.clear();
        }
    }

    if (!temp.empty()) st.push(temp);
    temp.clear();

    int size = st.size()-1;

    while(!st.empty()) {

        if(size == 0) {
            temp.append(st.top());
        } 
        else {
            temp.append(st.top() + " ");
            size--;
        }
        st.pop();
    }

    return temp;
}