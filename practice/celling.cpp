#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


vector<int> searchRange(vector<int>& vec, int target) {
        
    vector<int> res;

    int st=0,end=vec.size()-1;

while(st<=end){
    int mid=st+(end-st)/2;

    if(vec[mid]==target){
        res.push_back(mid);
    }
    else if(vec[mid]<target){
        end=mid-1;
    }
    else{
        st=mid+1;
    }
}

return res;

}

int main(){
              //    0 1 2 3 4 5
    vector<int> vec  = {5,7,7,8,8,10};
   
    return 0;
}