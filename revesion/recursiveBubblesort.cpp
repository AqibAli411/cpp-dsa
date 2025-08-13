#include <bits/stdc++.h>
using namespace std;


/*


*
**
***
****
*****

*****
****
***
**
*

*/

//using two variables one indicating the row and other as coloumn(no of elements)
void starPattrenMixed(int r, int elements ,int size){
    if(r>size){
        return;
    }

    for(int i=0;i<elements;i++){
        cout<<"*";
    }
    cout<<endl;
    starPattrenMixed(++r,++elements,size);
}



void starPattrenPure(int start , int elements, int size){
    if(elements > size){
        return;
    }

    if(start<elements){
        ++start;
        starPattrenPure(start,elements,size);
        cout<<"*";
    }
    else{
        ++elements;
        starPattrenPure(0,elements,size);
        cout<<endl;
    }
}


void bubblesort(vector<int> &arr,int i, int j){
    if(j<0){
        return;
    }

    if(i<j){
        if(arr[i]>arr[i+1]){
            swap(arr[i],arr[i+1]);
        }
        bubblesort(arr,++i,j);
    }
    else{
        bubblesort(arr,0,--j);
    }
    
}


void selectionSort(vector<int> &arr,int i ,int j , int maxElement){

    if(j<0){
        return;
    }

    if(i<j){
        if(arr[maxElement]<arr[i+1]){
            maxElement = i+1;
        }
        selectionSort(arr,++i,j,maxElement);
    }
    else{
        swap(arr[maxElement],arr[j]);
        selectionSort(arr,0,--j,0);
    }
}





int main(){
    vector<int> arr{5,2,3,4,1};
    
    selectionSort(arr,0,arr.size()-1,0);

    for(int num : arr){
        cout<<num<<" ";
    }

  return 0;
}