#include <iostream>
#include <algorithm>
using namespace std;
//time compleixty is O(logn)
int main(){
  int arr[]={1,5,7,3,4,2};

  sort(arr,arr+6);

  return 0;
}

/*

for ascending order C++ provides inbulit sort function

sort(startaddress, endaddress)

startaddress: the address of the first element of the array

endaddress: the address of the next contiguous location of the 
last element of the array.

So actually sort() sorts in the range of [startaddress,endaddress)

start = arr
end = arr+n

for descending order 

sort(start,end greater<int>());

*/