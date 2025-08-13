#include<iostream>
#include<vector>
#include<string>
using namespace std;

void merging(vector<int> &arr,int l,int m,int h){

vector<int> mix;

int i=l;
int j=m;

while(i<=m && j<=h){
    if(arr[i]<arr[j]){
        mix.push_back(arr[i]);
        i++;
    }
    else{
        mix.push_back(arr[j]);
        j++;
    }
}

while(i<m){
    mix.push_back(arr[i]);
    i++;
}

while(j<h){
    mix.push_back(arr[j]);
    j++;
}

for(int k=0;k<mix.size();k++){
    arr[l+k]=mix[k];
}

}

void Ms(vector<int> &arr,int l,int h){

if(h==l){ 
    return;
}

int m =(l+h)/2;

Ms(arr,l,m);
Ms(arr,m+1,h);

merging(arr,l,m+1,h);

}


int main(){
vector<int> vec={2,3,6,4,1};

Ms(vec,0,vec.size()-1);

for (int i = 0; i < vec.size(); i++){
  cout<<vec[i]<<" ";
}


return 0;
}

