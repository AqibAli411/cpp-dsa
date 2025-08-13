#include <bits/stdc++.h>
using namespace std;

int main(){

  vector<int> vec ={1,4,4,4,5,5,5,5,5,7,7,7,7,7,7};

  unordered_map<int,int> mpp;

  int max=0;
  int element = 0;

  for(int num : vec){
    mpp[num]++;
    if(mpp[num]>mpp[max]){
        max = num;
    }
  }
  // element --> ferquency
  
  cout<<max;

//   for(auto itr : mpp){
//     if(max<itr.second){
//         element = itr.first;
//         max = itr.second;
//     }
//   }

//   cout<<"the element "<<element<<" occurs "<<max<<" times in the array "<<endl;




  return 0;
}