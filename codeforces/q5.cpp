#include <bits/stdc++.h>
using namespace std;

int main(){
    // 6 => 6 , 4 , 2 , 5 , 3 , 1

    // if odd then 1 is already included

    // 9 => 9 , 7 , 5 , 3 , 1 , 8 , 6 , 4 , 2

    // the solution doesnot work for values less than four.....

    int n;
    cin>>n;

    if(n<=3) {
      cout<<"NO SOLUTION";
      return 0;  
    }

    vector<int> ans;

    for(int i = n;i>0;i-=2){
        ans.push_back(i);
    }

    int size = ans.size();

    for(int j = 1;j<size;j++){
        int value = ans[j]+1;
        if(value<=n)  
            ans.push_back(value);
    }   

    if(n%2==0){
        ans.push_back(1);
    }
    

    for(int i = 0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }

    

    return 0;
}