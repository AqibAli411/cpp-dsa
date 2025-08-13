#include <bits/stdc++.h>
using namespace std;

int main(){

 // Implementation of the pair
 pair<int,int> pr = {2,3};
 cout<<"{"<<pr.first<<","<<pr.second<<"}"<<"\n";

 pair<vector<int> , int> super_pair ={{1,2,3,4} , 3};
 pair<pair<int,int> , int> pair_with_int = {{1,2},4};
 cout<<pair_with_int.first.second<<endl;

 // treat it as pre-defined data type like int or string 

 vector<pair<int,int>> vcc ={{1,2},{3,4}};
 for(auto itr : vcc){
    cout<<"{"<<itr.first<<","<<itr.second<<"}"<<"\n";
 } 

 map<pair<int,int>,int> mpp;
 mpp[{1,2}] = 3;
 
 //since unordered_map uses hashing we can not use pair in it 

  return 0;
}