#include <bits/stdc++.h>
using namespace std;

int minEatingSpeed(vector<int>& piles, int h) {
    int maxValue = *max_element(piles.begin(),piles.end());
    int mini = INT_MAX;
    
    for (int i = 1; i <= maxValue; i++){
        int count = 0;
        int value = 0;
        int j = i;
        while(count<h && j<piles.size()){
            value += i;
            if(value<piles[j]){
                count++;
            }
            j++;
        }
        mini = min(mini,i);
    }
    
            
}


int main(){
    
  return 0;
}