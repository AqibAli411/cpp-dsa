#include <bits/stdc++.h>
using namespace std;


int minAddToMakeValid(string s) {
    int balance = 0;
    int n = s.size();
    int cnt = 0;


    // balance defines the balance between the paranthesis
    for(int i =0 ; i< n; i++){
        if(s[i] == '('){
            balance ++;
        }
        else if(s[i] == ')'){
            balance --;
        }

        if(balance < 0){
            cnt ++;
            balance = 0;
        }
    }

    cnt += balance;

    return cnt;
        
}

// we can also use stack and perform the action
int minAddToMakeValid_Stack(string s) {
    stack<int> st;
    for(char ch: s){
        if(ch == ')'){
            if(!st.empty() && st.top() == '('){
                st.pop();
            }
            else{
                st.push(ch);
            }
        }
        else{
            st.push(ch);
        }
    }

    return st.size();
}


int main(){
    
  return 0;
}