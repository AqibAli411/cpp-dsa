#include <bits/stdc++.h>
using namespace std;

// nearly all the functions in set take log(n) time

int main(){
 
 vector<int> arr = {1,0,3,4,5,6};
 set<int> st;
 set<int> set1 = {1,2,3,45};
  
 for(int i=0;i<arr.size();++i){
    st.insert(arr[i]);
 }

 cout<<*st.lower_bound(2)<<endl;       //smallest element greater than or equal to the given element(floor)
 cout<<*st.upper_bound(2)<<endl;       //largest element less than or equal to the given element(ceil)
 st.erase(2);
 st.erase(st.begin());
 st.erase(st.begin(),st.end());
 st.emplace(5); //equivalent to say "st.insert(5)"
 st.find(2);  //-> it returns an itreator to the 2
 st.size(); //size of set
 //NOTE: if it not able to find 2 it returns an itreator pointing to end()...
 st.count(2); //->counts no of 2

 // print the set using iterators approch... 
 for(auto it = st.begin();it!=st.end();it++){
    cout<<*it<<" ";
 }
 
 
 // when order of the storing is not so important we use unordered_set 
 
 unordered_set<int> unorderedSet;

 unorderedSet.insert(2);
 unorderedSet.insert(3);
 unorderedSet.insert(4);
 for(auto it = unorderedSet.begin();it!=unorderedSet.end();it++){
    cout<<*it<<" ";
 }
 cout<<endl;

 //all functions are same
 // if tle => switch to set 
 // amortized time of this is O(1)


 //last but not the least


 // multiset -> stores in a sorted manner , duplicates are allowed...

  multiset<int> ms;

  ms.insert(2);
  ms.insert(3);
  ms.insert(3);
  ms.insert(5);
  ms.insert(6);
   //NOTE : all functions are same but some different :-

   ms.erase(3);  //-> removes all three present in the multiset
   ms.find(2);   //-> returns the first presence of the number given
   ms.clear(); //-> clears all the set 

   for(auto it = ms.begin();it!=ms.end();it++){
       cout<<*it<<" ";
   }
  auto comp = [](int a,int b){return a>=b;};

  set<int,decltype(comp)> aq(comp);
  aq.emplace(2);
  aq.emplace(4);
  aq.emplace(3);
  aq.emplace(10);

  for(auto itr = aq.begin();itr!=aq.end();++itr){
   cout<<*itr<<" ";
  }
  
  int y = 2;

  decltype(y) x = 3;


  return 0;
}