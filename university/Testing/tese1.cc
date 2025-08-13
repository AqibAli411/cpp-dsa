#include <bits/stdc++.h>
using namespace std;

int counter(int n){
    if(n==0) return 0;

    int count = 0;
    count += counter(n/10);
    count++;
    return count;
}

int noOfsteps(int n){
    if(n==0) return 0;

    int count = 0;
    //using ternary operator to get the conditon
    n%2==0 ? n/=2 : --n;
    return (++count)+noOfsteps(n);
}

int linearSearch(vector<int> arr,int i,int target){
    if(i==arr.size()) return -1;

    if(arr[i] == target){
        return i;
    }

    return linearSearch(arr,++i,target);
}


vector<int> allIndex(vector<int> arr,int target,int i){
    if(i==arr.size()){
        return {}; 
    }
    vector<int> ans;    
    if(arr[i] == target){
        ans.push_back(i);
    }
    //previous received
    vector<int> temp = allIndex(arr,target,++i);
    //using this function to mix two arrays , one is current and other is previous
    ans.insert(ans.end(), temp.begin(), temp.end());
    return ans;
}


int binarySearch(vector<int> arr,int target,int low ,int high){
    if(low>high){
        return -1;
    }

    int mid = (low + high)/2;
    if(arr[mid] == target){
        return mid;  
    }
    else if(arr[mid]>target){
        return binarySearch(arr,target,0,mid-1);
    }
    else{
        return binarySearch(arr,target,mid+1,high);
    }
}

bool isSorted(vector<int> arr,int i){
    if(i==arr.size()-1) return true;

    return arr[i]>arr[i+1] && isSorted(arr,++i);
}

int countzeros(int n){
    if(n==0) return 0;

    int count = 0;
    if(n%10 == 0) count++;

    return count+countzeros(n/10);
}

int intPow10(int exp) {
    int result = 1;
    for (int i = 0; i < exp; i++) {
        result *= 10;
    }
    return result;
}

int general(int n){
    if(n==0) return 0;

    int lastdig = n%10;
    int multiplier = counter(n)-1;
    int value = lastdig*intPow10(multiplier);
        
    int temp = general(n/10);
    value += temp;
    return value;
}


int main(){

    vector<int> arr{2,3,4,4,4,5,6,6};

    vector<int> temp = allIndex(arr,4,0);

    for(auto itr : temp){
        cout<<itr<<" ";
    }
    



  return 0;
}