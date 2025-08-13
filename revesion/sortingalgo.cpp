#include <bits/stdc++.h>
using namespace std;

void bubblesort(vector<int> &arr){
    for(int i = 0; i< arr.size()-1;i++){
        for(int j = 0; j<arr.size()-i-1; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}

void selectionSort(vector<int> &arr){
    for(int i = 0;i<arr.size();i++){
        int min = i;
        for(int j=i+1;j<arr.size();j++){
            if(arr[j]<arr[min]){
                min = j;
            }
        }
        swap(arr[i],arr[min]);
    }
}

void doubleSelecionSort(vector<int> &arr){
    
}

void insertionSort(vector<int> &arr){
    for(int i=1;i<arr.size();i++){
        for(int j =i-1;j>=0;j--){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
            else{
                break;
            }
        }
    }
}


void insertionSortChange(vector<int>& arr){
    for(int i=1;i<arr.size();i++){
        int curr = arr[i];
        int j = i-1;
        while(j>=0 && curr<arr[j]){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = curr;
    }
}

//implementing merge sort
void merger(vector<int> &arr,int s, int m ,int e){
    int i = s;
    int j = m+1;   
    vector<int> temp; 

    while(i<=m && j<=e){
        if(arr[i]>=arr[j]){
            temp.push_back(arr[j]);
            j++;
        }
        else{
            temp.push_back(arr[i]);
            i++;
        }
    }

    while(i<=m){
        temp.push_back(arr[i]);
        i++;
    }

    while(j<=e){
        temp.push_back(arr[j]);
        j++;
    }

    for(int k = s;k<=e;k++){
        arr[k] = temp[k-s];
    }
}

void mergeSort(vector<int> &arr,int s, int e){
    if(s>=e){
        return;
    }

    int m = (s+e)/2;
    mergeSort(arr,s,m);
    mergeSort(arr,m+1,e);

    merger(arr,s,m,e);
}


//trying to implement quick sort
//pivot is considered at middle of the array
void quickSort(vector<int>& arr,int s, int e){
    //an array containing single element , is considered as sorted
    if(s>=e){
        return;
    }

    int l = s;
    int h = e;
    int pivot = arr[(l+h)/2];
    while(l<=h){
        while(arr[l]<pivot){
            l++;
        }

        while(arr[h]>pivot){
            h--;
        }

        if(l<=h){
            swap(arr[l],arr[h]);
            l++;
            h--;
        }
    }

    //calling again for the left and right part
    quickSort(arr,s,h);
    quickSort(arr,l,e);
}

int getPivot(vector<int> arr,int s ,int e){
    int l = s;
    int h = e;
    int pivot = arr[l];

    while(s<e){
        while(arr[l]<pivot && l<=e){
            l++;
        }

        while(arr[h]>pivot && h>=s){
            h--;
        }

        if(l<h){
            swap(arr[l],arr[h]);
            l++;
            h--;
        }
    }
    
}


int main(){
    vector<int> arr{1,5,2,4,3};
    insertionSortChange(arr);

    for(auto itr : arr){
        cout<<itr<<" ";

    }
    
  return 0;
}