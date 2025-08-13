#include <bits/stdc++.h>
using namespace std;


 /*
 map: Tree-based, ordered, and O(log n) complexity.
 unordered_map: Hash-based, unordered, and O(1) average.
 */


int main(){
 
 map<int,string> mpp;

 mpp[1] = "aqib";
 mpp.emplace(1,"aqib");
 mpp[2] = "ahmed";
 mpp[3] = "ali";
 mpp[4] = "atif";
 mpp[5] = "amir";
 
 auto itr = mpp[3];

 string name = mpp.at(3);  //returns value at the key given
 cout<<name<<endl;

 if(mpp.empty()){
    cout<<"the map is not empty ";
 }

 mpp.erase(4);  //removes element at the index given

 auto it = mpp.find(2);  // if index found returns an iterator pointing to the pair (key,value) else return an iterator pointing to end()
 if(it!=mpp.end()){
    cout<<"key found :"<<it->first<<"-->"<<it->second<<endl;
 }
 else{
    cout<<"key not found "<<endl;
 }
 
 for(auto iterator : mpp){
    cout<<iterator.first<<"==>"<<iterator.second<<"\n";
 }

 cout<<"############Or##############"<<endl;

 for(auto itr=mpp.begin();itr!=mpp.end();++itr){
    cout<<(*itr).first<<"=>"<<(*itr).second<<endl;
 }
 


  


  //#### UNORDERED MAP

  unordered_map <int,string> mpp2;

  //all functions are same
  //O(1) amortized time complexity
  // no specific order


 //#### MULTIMAP

 multimap <int,string> multimpp;



  return 0;
}