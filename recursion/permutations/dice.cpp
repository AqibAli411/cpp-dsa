#include<iostream>
#include<vector>
#include<string>
using namespace std;


vector<string> Dice(string p, int target) {
    if (target == 0) {
        return{p};
    }
 
    vector<string> ans;

    for (int i = 1; i <= 6 && i <= target; i++) {

     vector<string> prev = Dice(p + to_string(i), target - i);
     ans.insert(ans.end(),prev.begin(),prev.end());
    }

    return ans;
}



vector<string> DiceFace(string p, int target,int face) {
    if (target == 0) {
        return{p};
    }
 
    vector<string> ans;

    for (int i = 1; i <= face && i <= target; i++) {

     vector<string> prev = DiceFace(p + to_string(i), target - i,face);
     ans.insert(ans.end(),prev.begin(),prev.end());
    }

    return ans;
}



int main() {
   vector<string> vec = DiceFace("", 6,4);

   for(auto r:vec){
    cout<<r<<" ";
   }

    return 0;
}
