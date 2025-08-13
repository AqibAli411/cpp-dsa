#include<iostream>
#include<vector>
#include<string>
using namespace std;

int countPrem(string p,string up){

if(up.empty()){
    return 1;
}

int count=0;

for(int i=0;i<up.size();i++){

 string new_up = up.substr(1,i)+up.substr(i+1);
 string new_p = p+up[i];

 count = count + countPrem(new_p,new_up);
}

return count;

}




int countPrem2(string p,string up,int count){

if(up.empty()){
    count++;
    return count;
}

for(int i=0;i<up.size();i++){

 string new_up = up.substr(1,i)+up.substr(i+1);
 string new_p = p+up[i];

 count = countPrem2(new_p,new_up,count);
}

return count;

}












int main(){

cout<<countPrem("","1234");

return 0;
}