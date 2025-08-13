#include <bits/stdc++.h>
using namespace std;

int main(){
  
  vector<int> vec{0,1,3,4,4,4,5};

  //##LOWER_BOUND :- first value not less than given value
  auto lowerbound = lower_bound(vec.begin(),vec.end(),2);
  cout<<"Lower bound of the 2 is "<<*lowerbound<<" , at index "<<lowerbound-vec.begin()<<"."<<endl;

  //##UPPER_BOUND :- just greater than value
  auto upperbound = upper_bound(vec.begin(),vec.end(),2);
  cout<<"Upper bound of the 2 is "<<*upperbound<<" , at index "<<upperbound-vec.begin()<<"."<<endl;
  
  //using lower_bound to find the index of the given element
  //lets find index of 4

  auto findingVal =  lower_bound(vec.begin(),vec.end(),4);
  if(*findingVal == 4) cout<<"Found the element at the index "<<findingVal-vec.begin()<<endl;
  else cout<<"value not found"<<endl;
  

  //finding last occuracne of the given value 
  auto itr = upper_bound(vec.begin(),vec.end(),4);
  int lastOccur = itr-vec.begin();
  
  if(lastOccur>=0 && vec[--lastOccur]==4){
    cout<<"Found the value at index "<<lastOccur<<endl;
  }
  else{
    cout<<"Value does not exit in the array "<<endl;
  }


  //find total no of occurances in logn time

  int totalOccur = upper_bound(vec.begin(),vec.end(),4)-lower_bound(vec.begin(),vec.end(),4);
  if(totalOccur) cout<<"Total no of occurances are "<<totalOccur;
  else cout<<"element doesn't exist";




  return 0;
}