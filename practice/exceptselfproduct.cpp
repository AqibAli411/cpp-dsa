#include <iostream>
#include <vector>
using namespace std;

vector<int> selfproduct(vector<int> vec){

int product = 1;
int zerocounter = 0;

for(int i=0;i<vec.size();i++){
if(vec[i]==0){
zerocounter++;
}
if(vec[i]!=0){
 product=product*vec[i];
}
}
vector<int> result(vec.size(),0);
if(zerocounter==0){
    for(int i=0;i<vec.size();i++){
     result[i]=product/vec[i];
    }
}
else if(zerocounter==1){
    for(int i=0;i<vec.size();i++){
        if(vec[i]==0){
            result[i]=product;
            break;
        }
    }
}
else{
return result;
}

return result;
}



int main(){

   vector<int> vec = {10, 0, 0, 6, 2};
    vector<int> res = selfproduct(vec);
    for (int i = 0; i < res.size(); i++) {
        cout << res[i] << " ";
    }
    cout << endl;

  return 0;
}