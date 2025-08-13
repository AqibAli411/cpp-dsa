#include <bits/stdc++.h>
using namespace std;

//think in the case of repeation
//[4,4,2,3,1,1]
/*

if(arr[mid])

*/

int BestSolution(vector<int> arr,int target){
    int s=0, e=arr.size()-1;
    while(s<=e){
        int mid = (s+e)* 0.5;
        if(arr[mid] == target) return mid;
        //the half after the mid is sorted
        else if(arr[mid] <= arr[s]){
            if(target>arr[mid] && target<=arr[e]){
                s = mid + 1;
            }
            else{
                e = mid - 1;
            }
        }
        //the half before the mid is sorted
        else{
            if(target>=arr[s] && target<arr[mid]){
                e = mid - 1;
            }
            else{
                s = mid + 1;
            }
        }
    }
    return -1;
}


int pivotElement(vector<int> arr){
    int s=0,e =arr.size()-1;
    while(s<=e){
        int mid = (s+e)/2;
        if (arr[mid]>arr[mid+1])
            return mid;
        else if (arr[mid]<arr[mid-1])
            return mid-1;
        else if (arr[s]<arr[mid])
            s = mid+1;
        else
            e = mid-1;
    }
    return -1;
}

int binarySearch(vector<int> arr,int t,int s,int e){
    while(s<=e){
        int m = (s+e)/2;
        if(arr[m]>t){
            e = m-1;
        }
        else if(arr[m]<t){
            s = m+1;
        }
        else{
            return m;
        }
    }
    return -1;
}

int searchInRotated(vector<int> arr,int target){
    int pivotIndx = pivotElement(arr);
    int firstTry = binarySearch(arr,target,0,pivotIndx);
    if(firstTry!=-1){
        return firstTry;
    }
    return binarySearch(arr,target,pivotIndx+1,arr.size()-1);
}

int main(){
    vector<int> arr{4,4,4,4,4,4,4};
    cout<<BestSolution(arr,4);
    
  return 0;
}