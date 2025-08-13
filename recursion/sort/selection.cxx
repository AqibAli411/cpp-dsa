#include<iostream>
#include<vector>
#include<string>
using namespace std;

void selectionsort(vector<int> &vec,int i,int j){
if(j==0){
    return;
}

if(i<j){
    int minindex=i;
    if(vec[i]>vec[minindex]){
        
    }

    selectionsort(vec,i+1,j);

}

else{
    selectionsort(vec,0,j-1);
}

}


int main(){


return 0;
}