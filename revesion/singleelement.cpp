#include <bits/stdc++.h>
using namespace std;

//we have to find the single element , given the array is sorted
int singleElement(vector<int> arr){
    //the solution is in O(N)
    int i = 0;
    while(i<arr.size()-1){
        if(arr[i]!=arr[i+1]){
            break;
        }
        i+=2;
    }
    return i;
}

int singleElementXOR(vector<int> arr){

}


//can i do this in log(N)
int singleNonDuplicate(vector<int>& arr) {
    if(arr.size()==1) return arr[0];

    int s = 0;
    int e = arr.size() - 1;
    while (s < e) {
        int m = (s + e) / 2;
        if (m < arr.size() - 1 && arr[m] == arr[m + 1]) {
            if ((e - m - 1) % 2 == 0) {
                e = m - 1;
            } else {
                s = m + 2;
            }
        } else {
            if (m > 0 && arr[m] != arr[m - 1]) {
                return arr[m];
            } 
            else {
                if ((e - m) % 2 == 0) {
                    e = m - 2;
                } else {
                    s = m + 1;
                }
            }
        }
    }
    return arr[s];
}



int main(){
    vector<int> arr{1,2,2,3,3};
    int indexOfsingle = singleNonDuplicate(arr);
    cout<<indexOfsingle;
  return 0;
}