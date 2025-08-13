#include <bits/stdc++.h>
using namespace std;


vector<int> findUnion(int arr1[], int arr2[], int n, int m)
    { 
        vector<int> ans;
        int i=0;
        int j=0;
        
        while(i<n and j<m){
            
            if(arr1[i]<=arr2[j]){
                if(ans.empty() || ans.back()!=arr1[i]){
                    ans.push_back(arr1[i]);
                }
                i++;
            }
            else{
                if(ans.empty() || ans.back()!=arr2[j]){
                    ans.push_back(arr2[j]); 
                }
                j++;
            }
            
        }
        
        while(i<n){
            if(ans.empty() || ans.back()!=arr1[i]){
                ans.push_back(arr1[i]);
            }
            i++;
        }
        
        while(j<m){
            if(ans.empty() || ans.back()!=arr2[j]){
                ans.push_back(arr2[j]);
            }
            j++;
        }
        
        return ans;
        
    }


int main(){
  
  return 0;
}