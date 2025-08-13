#include<iostream>
#include<vector>
#include<string>
#include <algorithm>
using namespace std;



vector<vector<int>> subsets(vector<int> &arr){

  //sort the array so that duplicate move to same adjacent place..
  sort(arr.begin(),arr.end());

  vector<vector<int>> outer;
  outer.push_back({});

  int start=0;
  int end=0;

  for(int i=0;i<arr.size();i++){
    vector<vector<int>> copy=outer;

   (arr[i]==arr[i-1] && i>0) ? start=end+1 : start=0;

    end=copy.size()-1;

    for(int j=start;j<copy.size();j++){

      vector<int> temp = copy[j];
      temp.push_back(arr[i]);
      outer.push_back(temp);
     // this line will modify the outer
    }

  }

 return outer;

}

/*

in last for loop:-

starting wale row me(copy wale ke baat chal rahe) arr[i] push hoga , or wo row pure outer me push hojayege


*/


int main() {
    vector<int> arr = {1,2,2};

    vector<vector<int>> ans = subsets(arr);


    for (vector<int> &row : ans) {
      for (int n : row) {
        cout << n << " ";
      }
      cout << endl;  // Print a newline after each subset
    }

    return 0;
}
