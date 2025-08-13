#include <bits/stdc++.h>
using namespace std;


int BinarySearch(vector<int> arr,int key){
      
}


pair<int,int> BinarySearchIn2d(int matrix[][4],int n,int m,int key){

}



int main(){
int matrix[4][4]={{1,2,3,4},{3,4,5,6},{7,8,9,10},{11,12,13,14}};

pair<int,int> result = binarysearch(matrix,4,4,13);

if(result.first!=-1 && result.second!=-1){
cout<<"i = "<<result.first<<" and "<<"j = "<<result.second<<endl;
}else{
  cout<<"the key is not in the array"; 
}


    return 0;
}