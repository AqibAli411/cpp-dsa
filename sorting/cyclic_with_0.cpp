#include<iostream>
#include<vector>
#include<string>
using namespace std;
//         0 1 2 3 4 5
//arr[] = {5,2,0,1,4,3}
void cyclic_sort(vector<int> &arr){
   
   int i=0;
   while(i<=arr.size()-1){
    if(arr[i]!=arr[arr[i]]){
     swap(arr[i],arr[arr[i]]);
    }
    else{
        i++;
    }
   }

}





int main(){
 vector<int> vec = {5,2,0,1,4,4};
 cyclic_sort(vec);
 for(auto it : vec){
    cout<<it<<" ";
 }

return 0;
}