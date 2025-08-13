#include<iostream>
#include<vector>
#include<string>
using namespace std;

vector<int> FindAllIndex(vector<int> vec,int target,int i){

    vector<int> temp_ans;

    // empty answer vector , new for each recursion..

    if(i==vec.size()){
        return temp_ans;
    }

    if(vec[i]==target){
        temp_ans.push_back(i);
    }


    vector<int> ans = FindAllIndex(vec,target,i+1);

    //add ans to temp ans 
    temp_ans.insert(temp_ans.end(), ans.begin(), ans.end());
    //               destinction   source begin   source end   //

}

int main(){

vector<int> vec={1,2,2,2,3,2};
vector<int> ans = FindAllIndex(vec,3,0);

for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
}

return 0;
}
