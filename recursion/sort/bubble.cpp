#include<iostream>
#include<vector>
#include<string>
using namespace std;

void helpbubblesort(vector<int> &arr,int i,int j){

if(j==0){
    return;
}

if(i<j){

if(arr[i]>arr[i+1]){
    swap(arr[i],arr[i+1]);
}

helpbubblesort(arr,i+1,j);
}

else{
    helpbubblesort(arr,0,j-1);
}

}

void bubblesort(vector<int> &arr){
    helpbubblesort(arr,0,arr.size()-1);

    for (int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }


}




int main(){
vector<int> vec={2,5,1,4,3};
bubblesort(vec);

return 0;
}