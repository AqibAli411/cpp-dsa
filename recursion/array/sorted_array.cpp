#include<iostream>
#include<vector>
#include<string>
using namespace std;

bool isSorted(int vec[],int n,int i){

if(i==n-1){  //if i reaches till the end and func doesnot return anything it clearly 
// means array is sorted
    return true;
}

if(vec[i]>vec[i+1]){
    return false;
}

return isSorted(vec,n,i+1); //increasing i by 1 each time we call the func..

}



int main(){

int vec[]={1,3,3,3};
cout<<isSorted(vec,5,0);

return 0;
}
/*

#include<iostream>
#include<vector>
#include<string>
using namespace std;


bool isSorted(int arr[],int n,int i){

if(i==n-1){
    return true;
}

return (arr[i]<arr[i+1]) && isSorted(arr,n,i+1);

}

int main(){
int arr[] ={1,3,3,4,5};
cout<<isSorted(arr,5,0);

return 0;
}



*/