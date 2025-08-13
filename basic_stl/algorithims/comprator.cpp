#include <bits/stdc++.h>
using namespace std;

// bool comp(int a,int b) { return (a>=b)? true : false;   }


int main(){
   vector<int> vec={6,1,4,2,5};
   //using lambda function
   sort(vec.begin(),vec.end(),[](int a ,int b){return a>=b;});

   for(int num:vec){
     cout<<num<<" ";
   }

  return 0;
}