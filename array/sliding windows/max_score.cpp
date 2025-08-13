#include <bits/stdc++.h>
using namespace std;


int maxScore(vector<int>& cardPoints, int k) {
    int n = cardPoints.size(), maxsum = 0, lsum = 0, rsum = 0;

    //calculating sum from left side of the array
    for (int i = 0; i < k; i++) {
        lsum += cardPoints[i];
    }
    maxsum = lsum;

    int rindx = n - 1;

    //calculating sum from right side and subtracting the l
    for (int i = k - 1; i >= 0; i--) {
        lsum -= cardPoints[i];
        rsum += cardPoints[rindx];
        rindx--;
        maxsum = max(maxsum, lsum + rsum);
    }

    return maxsum;
}


int main(){
    
  return 0;
}