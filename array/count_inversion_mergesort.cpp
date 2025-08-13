#include <bits/stdc++.h>
using namespace std;


int merge_it(vector<int> &vec,int low,int mid,int high){

    int count = 0;
    int i = low;
    int j = mid+1;

    vector<int> mix;

    while(i<=mid && j<=high){
        if(vec[i]>vec[j]){
            count+=(mid-i+1);
            j++;
        }
        else{
            mix.push_back(vec[i]);
            i++;
        }
    }

    while(i<=mid){
        mix.push_back(vec[i]);
        i++;
    }

    while(j<=high){
        mix.push_back(vec[j]);
        j++;
    }

    for(int x=0;x<mix.size();x++){
        vec[x+low] = mix[x];
    }

    return count;
}


int merge_sort(vector<int> &vec,int low,int high){

    int count = 0;

    if(low >= high){
        return count;
    }   

    int mid = (low+high)/2;

    count+= merge_sort(vec,low,mid);
    count+= merge_sort(vec,mid+1,high);

    count+= merge_it(vec,low,mid,high);

    return count;

}





int countInversion(vector<int> vec){

}


int main(){
    
    vector<int> arr{5, 4, 3, 2, 1};
    cout<< merge_sort(arr,0,arr.size()-1);


  return 0;
}