#include <bits/stdc++.h>
using namespace std;

int findPeakElement(vector<int>& arr) {
    if (arr.size() == 1) return 0;
    int s = 0;
    int e = arr.size() - 1;
    while (s <= e) {
        int mid = s + (e - s) / 2;
        if (mid < arr.size() - 1 && arr[mid] < arr[mid + 1]) {
            s = mid + 1;
        } else if (mid > 0 && arr[mid] < arr[mid - 1]) {
            e = mid - 1;
        } else {
            return mid;
        }
    }
    return -1;
}


int main(){
    vector<int> temp{1,2,1,3,5,6,4};
    cout<<findPeakElement(temp);
    
  return 0;
}