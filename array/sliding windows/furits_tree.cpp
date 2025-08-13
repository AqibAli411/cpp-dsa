#include <bits/stdc++.h>
using namespace std;

//! brute force 

int totalFruits(vector<int> &arr) {
        
    //maximum sub array with only two types of the fruits
    int maxlen = 0;
    for(int i=0;i<arr.size();i++){
        unordered_set<int> st;

        for(int j=i;j<arr.size();j++){
            if(st.size()>2) break;
            maxlen = max(maxlen,j-i+1);
            st.insert(arr[j]);
        }

    }
        
    return maxlen;
    
        
}

// how can i optimize it , can i remove the second loop :
//? we can use hash maps and concept of ferquency

int totalfruits(vector<int> &arr){
    int l = 0 , r = 0 , maxlen = 0 ;

    unordered_map<int,int> mp;

    while(r<arr.size()){
        mp[arr[r]]++;       //this way we store the ferquency of each element

        if(mp.size()>2){
            while(mp.size()>2){
                mp[arr[l]]--;
                if(mp[arr[l]] == 0) mp.erase(arr[l]);
                l++;
            }
        }

        if(mp.size()<=2){
            maxlen = max(maxlen,r-l+1);
        }   

        r++;
    }

}


//* most optimal solution

int totalfruits(vector<int> &arr){
    int l = 0 , r = 0 , maxlen = 0 ;

    unordered_map<int,int> mp;

    while(r<arr.size()){
        mp[arr[r]]++;

        if(mp.size()>2){ 
            mp[arr[l]]--;
            if(mp[arr[l]] == 0) mp.erase(arr[l]);
            l++;
            
        } else {                        //me tab tak maxlen calculate he nhi karuga jab tak , mp.size()<2 na ho
            maxlen = max(maxlen,r-l+1);
        }   
        r++;
    }

}




int main(){
    
  return 0;
}