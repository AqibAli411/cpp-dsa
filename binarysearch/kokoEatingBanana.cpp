#include <bits/stdc++.h>
using namespace std;

//i don't have to make the sum minimum rather i have to make , k minimum

int calculateHours(vector<int> piles, int value , int h){
    int hours = 0;
    bool notBreak = true;
    for(int j = 0; j<piles.size(); j++){
        hours += ceil((double)piles[j]/value);
        if(hours>h){
            notBreak = false;
            break;
        }
    }

    return notBreak? hours : -1;
}



int minEatingSpeed(vector<int>& piles, int h) {

    // sort(piles.begin(),piles.end());
    
    // apply bianry search on all elements between 1 and max , get middle => calculate hours , th

    int s = 0;
    int e = *max_element(piles.begin(),piles.end());
    int minSpeed = 0;

    while(s<=e){
        int m = (s+e)/2;
        int value = calculateHours(piles,m,h);
        if(value!=-1){
            minSpeed = m;
            e = m-1;
        }
        else{
            s = m+1;
        }
    }

    return minSpeed;   
}


int main(){
    vector<int> piles = {3,6,7,11};
    cout<<minEatingSpeed(piles,8);
    
  return 0;
}