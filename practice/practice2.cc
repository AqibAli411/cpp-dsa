#include <iostream>
#include <vector>
using namespace std;



    int getMaximumGenerated(int n) {
        vector<int> nums(n+1);
         if(n==0)return 0;
         if(n==1)return 1;

        nums[0]=0;
        nums[1]=1;
        int max=nums[0];


        for(int i=2;i<=n+1;i++){
        if(!(i&1)){
       nums[i]=nums[i/2];
        }
        else if(i&1){
            nums[i]=nums[i/2]+nums[i/2 + 1];
        }
        if(max<nums[i]){
            max=nums[i];
         }
        }

    return max;

    }


int main(){
cout<<getMaximumGenerated(7);


  return 0;
}