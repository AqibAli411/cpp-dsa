#include<iostream>
#include<vector>
#include<string>
using namespace std;

vector<string> transferElements(vector<string> &vec, const string &str) {
    for (char ch : str) {
        vec.push_back(string(1, ch));
    }
    return vec;
}




vector<string> subsets(const string &picker,const string &inclu,vector<string> arr){

if(picker.empty()){
    return transferElements(arr,inclu);   
}

 return subsets(picker.substr(1),inclu+picker.at(0),arr);
 return subsets(picker.substr(1),inclu,arr);

}



int main(){
string str="aqib";
vector<string> ans = (str,"",ans);

for (int i=0;i<ans.size(); i++)
{
    cout<<ans[i]<<endl;
}



return 0;
}