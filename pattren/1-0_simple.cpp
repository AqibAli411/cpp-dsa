#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main(){
for(int i=1;i<=5;i++){
    int res=1;
    for(int j=0;j<i;j++){
        if(res<0){
            res=1;
        }
        cout<<res--;
    }
  cout<<endl;
}

return 0;
}