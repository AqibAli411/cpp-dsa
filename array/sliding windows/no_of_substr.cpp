#include <bits/stdc++.h>
using namespace std;


// brute force TC is O(N^2) SC is O(1)

int numberOfSubstrings(string s) {
    int count = 0;

    for(int i=0;i<s.size();i++){
        int cntA = 0, cntB = 0, cntC = 0;
        for(int j=i;j<s.size();j++){
                
            if(s[j]=='a') {cntA++; }
            else if(s[j]=='b') {cntB++; }
            else {cntC++; }

            if(cntA >= 1 && cntB >= 1 && cntC >= 1){            //once found no further detection is required
                count += (s.size()-j);                          //including the element and all to its right
                break;
            }

        }
    }

    return count;
}


//most optimized wayout there
int numberOfSubstrings(string s) {
        int count = 0;
        vector<int> lastseen(3,-1);

        for(int i=0;i<s.size();i++){
           lastseen[s[i]-'a'] = i;                                                  //pichle bar kab dekha tha

           if(lastseen[0]!=-1 && lastseen[1]!=-1 && lastseen[2]!=-1){
                count+=(min(min(lastseen[0],lastseen[1]),lastseen[2])+1);           //take the left most element its index will denote no of element before it 
           }
        }
    
        return count;
    }


int main(){
    int a =2 , b =3 , c =4;
    

  return 0;
}