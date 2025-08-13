#include<iostream>
#include<vector>
#include<string>
#include <algorithm>
using namespace std;


  vector<vector<int>> subsets(vector<int>& arr) {

        vector<vector<int>> outer;
        outer.push_back({});

        for(int i=0;i<arr.size();i++){

            vector<vector<int>> copy=outer;

            for(int j=0;j<copy.size();j++){
              vector<int> temp = copy[j];
              temp.push_back(arr[i]);
              outer.push_back(temp);
            }
        }
      return outer;
    }


int main() {
    vector<int> arr = {1,2,3};

    vector<vector<int>> ans = subsets(arr);


    for (vector<int> &row : ans) {
      for (int n : row) {
        cout << n << " ";
      }
      cout << endl;  // Print a newline after each subset
    }

    return 0;
}
