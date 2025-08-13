#include <iostream>
#include <vector>
using namespace std;

vector<int> selfproduct(vector<int> vec){

vector<int> left(vec.size());
left[0]=1;
for(int i=1;i<vec.size();i++){
left[i]=left[i-1]*vec[i-1];
}

vector<int> right(vec.size());
right[vec.size()-1]=1;
for(int i=vec.size()-2;i>=0;i--){
right[i]=right[i+1]*vec[i+1];
}

vector<int> res(vec.size());
for(int i=0;i<vec.size();i++){
  res[i]=left[i]*right[i];  
}

return res;


}
int main(){

vector<int> vec = {10, 4, 1, 6, 2};
    vector<int> res = selfproduct(vec);
    for (int i = 0; i < res.size(); i++) {
        cout << res[i] << " ";
    }
    cout << endl;


  return 0;
}