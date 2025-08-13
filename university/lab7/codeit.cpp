#include <bits/stdc++.h>
using namespace std;

/*

to remove the duplicates can we use two pointers approch

i on the first letter and j on second , j goes find where it matches with i 

..blank

recursion could be used if i use a bool array of the string size and then mark every every letter as u go if u find a letter
that is already used , just don't add it to the temp ans string , what u think?? will this work

*/

string removeDup(string up){
    string p;
    vector<bool> check(26,true);

    for(char ch : up){
        int indx = ch-'a';
        if(check[indx]){
            p.push_back(ch);
            check[indx] = false;
        }
    } 

    return p;
}


int main(){

    string s;
    cin>>s;

    cout<<removeDup(s);

    // set<char> st(s.begin(),s.end());        //using S.C of O(N) and T.C of O(N)

    // if(st.size()%2==0){
    //     cout<<"CHAT WITH HER!";
    // }
    // else{
    //     cout<<"IGNORE HIM!";   
    // }

  return 0;
}