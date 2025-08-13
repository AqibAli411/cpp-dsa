#include <bits/stdc++.h>
using namespace std;

int binarySearch(vector<int> arr , int target){
    int s = 0 , e = arr.size()-1;
    int ans = -1;
    while(s<=e){
        int mid = (s+e)/2;
        if(arr[mid]<target){
            s = mid+1;
        }
        else if(arr[mid]>target){
            e = mid-1;
        }
        else{
            ans = mid;
            break;
        }
    }
    return ans;
}


int infiniteArray(vector<int> arr , int target){
    int start = 0;
    int end = 1;

    while(target>arr[end]){
        int temp = end + 1;
        //expanding the size of the box exponentially...
        end = end + 2*(end - start + 1);
        start = temp;
    }

    return binarySearch(arr,target);
}



int main(){
    vector<int> arr{3,5,7,10,90,100,130,160,170};
    int target = 10;
    cout<<infiniteArray(arr,10);

  return 0;
}