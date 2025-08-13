#include<iostream>
#include<vector>
#include<string>
using namespace std;

//only valid for 1 to N or 0 to N no negative elements are involved
void cyclic_sort(vector<int> &arr){
   
   int i=0;
   while(i<=arr.size()-1){
    if(arr[i]!=arr[arr[i]-1]){
       swap(arr[i],arr[arr[i]-1]);
    }
    else{
        i++;
    }
   }

}




int main(){
 vector<int> vec = {1,3,4,2,2};
 cyclic_sort(vec);
 for(auto it : vec){
    cout<<it<<" ";
 }

return 0;
}