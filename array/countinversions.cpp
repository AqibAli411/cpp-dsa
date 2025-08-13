#include <bits/stdc++.h>
using namespace std;


int countInversion(vector<int> vec){
    
    int count = 0;
    for(int i=0;i<vec.size();i++){
        for(int j=i+1;j<vec.size();j++){
            if(vec[i]>vec[j]) count++;
        }
    }

    return count;

}


int main(){
   
   vector<int> vec = {5, 4, 3, 2, 1};
   cout<<countInversion(vec);


  return 0;
}