#include<iostream>
#include<vector>
#include<string>
using namespace std;

//TIME COMPLEXITY is O(N^2)

int countSubstrings(string p, int st, int e) {
    // base case is when the start exceeds the end, return 0..
    if (st > e) {
        return 0;
    }

    // we begin from "start" because start moves by 1 in each call of recursion , performing same role as substr(1)!
    int count = 0;
    for (int i = st; i <= e; i++) {
        // if first and last characters are same then increase count by 1
        if (p[st] == p[i]) {
            count++;
        }
    }

    // count of the 1st call will wait for others to come , and the final result would be complete sumation...
    return count + countSubstrings(p, st + 1, e);
}




int main(){

string str = "aba";

cout<< countSubstrings(str, 0, str.length() - 1)<<endl;

return 0;
}