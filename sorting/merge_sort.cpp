#include<iostream>
#include<vector>
#include<string>
using namespace std;

vector<int> copyOfRange(const vector<int>& vec, int start, int end) {

  return vector<int>(vec.begin() + start, vec.begin() + end);
  // start is incluive
  // end is exclusive
}


vector<int> merge(vector<int> &first , vector<int> &second){

vector<int> mix(first.size()+second.size());

int i=0; //for first
int j=0; //for second
int k=0; //for mix

while(i<first.size() && j<second.size()){

 if(first[i]>second[j]){
    mix[k]=second[j];
    j++;
  }
  else{
    mix[k]=first[i];
    i++;
  }
  k++;
}
// if both divided arrays are equal in length then this will not occur but if not

//either this
while (i<first.size()){
  mix[k]=first[i];
  i++;
  k++;
}

//or this
while (j<second.size()){
  mix[k]=second[j];
  j++;
  k++;
}

return mix;

}



vector<int> merge_Sort(vector<int> arr){

if(arr.size()==1){
    return arr;
}

int mid = arr.size()/2;

vector<int> left=merge_Sort(copyOfRange(arr,0,mid));
vector<int> right=merge_Sort(copyOfRange(arr,mid,arr.size()));

return merge(left,right);


}




int main(){

vector<int> vec={5,4,3,2,1};

vec = merge_Sort(vec);

for (int i = 0; i < vec.size(); i++){
  cout<<vec[i]<<" ";
}



return 0;
}