#include <iostream>
#include <vector>
using namespace std;

void pairsum(vector <int> vec,int target){

for(int i=0;i<vec.size();i++){
    
    for(int j=vec.size()-1;j>i;j--){
        int sum=0;
        sum+=vec[i]+vec[j];
        if(sum==target){
            cout<<"i= "<<i<<" "<<"j= "<<j<<endl;
            return;
        }
        

    }
} 

cout<<"the target sum not found ";
 
}


int main(){

vector<int> vec = {1,2,3,4};
pairsum(vec,7);

  return 0;
}