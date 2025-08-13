#include <bits/stdc++.h>
using namespace std;


int main(){
 
  vector<int> arr = {1,2,3,4,5,6,7,8,9};
  
  int maxElement = *max_element(arr.begin(),arr.end());
  cout<<maxElement<<endl;

  int minElement = *min_element(arr.begin(),arr.end());
  cout<<minElement<<endl;
  
  //To find the sum in range of the vector we use accumilate function
  //accumulate(initalPointer,finalPointer,initalSum)

  int sum = accumulate(arr.begin(),arr.begin()+2,0);
  cout<<sum<<endl;
  
  //To count the occurances of any element in a vec use
  //count(initalPointer,finalPointer,element)

  int counting = count(arr.begin(),arr.end(),7);
  cout<<counting<<endl;
  

  //to find the first occurance of given element
  //find(firstPointer,secondPointer,element)
  //we need to do subtract to get the index of the required element

  auto itr = find(arr.begin(),arr.end(),2);
    if(itr!=arr.end()){
        cout<<"Found the element at the index "<<itr-arr.begin()<<endl;
    }
    else{
        cout<<"The element does not exit ;)";
    }

  

  //binary search 

  bool res = binary_search(arr.begin(),arr.end(),2);

  if(res){ "element found!";}
  else {"element does't exit";}
 





  return 0;
}