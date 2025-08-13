#include <iostream>
#include <vector>
#include<string>
using namespace std;

int findMin(vector<int>& vec) {
    int st=0;
    int ans=INT16_MAX;
    int ed=vec.size()-1;

    while(st<=ed){
    int mid = st+(ed-st)/2;
    if(vec[st]<=vec[mid]){
    ans=min(vec[st],ans);
     st=mid+1;
    }
    else{
    ans=min(vec[mid],ans);
        ed=mid-1;
    }
    }

return ans;

    }

int main(){

vector<int> vec = {4,5,6,7,0,1,2};  
cout<<findMin(vec);
    return 0;
}