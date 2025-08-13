/*
!## NOTE:-

*string + ch = add character from ending side to the string "s"

*ch + string = add character from starting side to the string "s"

*/

#include<iostream>
#include<vector>
#include<string>
using namespace std;


void subsets(const string &picker,const string &inclu){

if(picker.empty()){
    cout<<inclu<<endl;
    return;
}

char ch=picker[0];

 subsets(picker.substr(1),inclu+ch);
 subsets(picker.substr(1),inclu);

}



int main(){
string str="aqib";
subsets(str,"");

return 0;
}