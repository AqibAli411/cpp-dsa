#include <bits/stdc++.h>
using namespace std;

void rotate(vector<int>& arr, int k) {
    k = k % arr.size();
    vector<int> temp(k);
    int n = arr.size();

    for (int i = 0; i < k; i++) {
        temp[i] = arr[n - i - 1];
    }
    // now temp contains the elements tobe added at the last
    for (int i = n - k - 1; i >= 0; i--) {
        arr[i + k] = arr[i];
    }    

    for (int i = 0; i < k; i++) {
        arr[i] = temp[k - i - 1];
    }
}



//better way
void rotate_better(vector<int> &arr,int k){
    int n = arr.size();
    reverse(arr.begin(),arr.begin()+k+1);
    reverse(arr.begin()+k+1,arr.end());
    reverse(arr.begin(),arr.end());

}



int main(){
  
  vector<int> arr = {1,2,3,4,5};
  rotate_better(arr,2);

  for(int it : arr){
    cout<<it<<" ";
  }
  




  return 0;
}