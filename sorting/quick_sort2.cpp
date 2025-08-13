#include<iostream>
#include<vector>
#include<string>
using namespace std;

int GetPivot(vector<int> &arr,int l,int h){

    int i=l;
    int j=h;
    int pivot=arr[l];

    while(i<j){
    //loop breaks when i is at a value smaller than pivot
        while(arr[i]<=pivot && i<h){
            i++;
        }

        while(arr[j]>pivot && j>l){
            j--;
        }

        if(i<j){
            swap(arr[i],arr[j]);
        }

    }
    swap(arr[l],arr[j]);
    return j;
}


void Qs(vector<int> &arr,int l,int h){

    if(l>=h){
        return;
    }

    int pivot=GetPivot(arr,l,h);

    Qs(arr,l,pivot-1);
    Qs(arr,pivot+1,h);  
    
}


int main() {
    vector<int> vec = {5, 4, 2, 1, 6};

    Qs(vec, 0, vec.size() - 1);

    for (int i = 0; i < vec.size(); i++) {
        cout << vec[i] << " ";
    }

    return 0;
}