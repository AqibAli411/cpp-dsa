#include <bits/stdc++.h>
using namespace std;

void singleNumber(vector<int> arr){
  
  vector<bool> check(arr.size(),true);
  for(int i=0;i<arr.size();i++){
     bool isRepeating = true;
      if(check[arr[i]]){
        check[arr[i]] = false;
        for(int j=i+1;j<arr.size();j++){
          if(arr[i]==arr[j]){
            isRepeating = false;
            break;
          }
        }
        if(isRepeating){
          cout<<arr[i];
          break;
        }
      }
  }
}


int main(){
  vector<int> arr{1,2,1,2,3};
  singleNumber(arr);
  return 0;
}