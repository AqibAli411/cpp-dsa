#include <bits/stdc++.h>
using namespace std;

int main(){
    
    int n;
    cin>>n;
    int a;
    vector<int> arr;
    for(int i =0 ;i<n ;i++){
        cin>>a;
        arr.push_back(a);
    }

    //after taking input we need to get two parts
    int ferquency[200001] = {0};

    for(int i=0;i<n;i++){
        int indx = arr[i];
        ferquency[indx]++;
        //counting the ferquecny of each element
    }

    int tester = 0;

    for(int i=0;i<200001;i++){
        if(ferquency[i] > 2){
            cout<<"NO";
            return 0;
        }

        if(ferquency[i] == 2){
            tester ++;
        }
    }

    //if i come till here then it means array can be parted
    sort(arr.begin(),arr.end());

    vector<int> v1;
    vector<int> v2;

    for(int i=0;i<n-1;i++){
        v1.push_back(arr[i]);
        if(arr[i] == arr[i+1]){
            ++i;
            v2.push_back(arr[i]);
        }
        else{
            if(i == n-2){
                v1.push_back(arr[i+1]);
            }
        }
    }


    //we can check if the any of v1 or v2 are single or zero , if yes
    //remeber that v2 can not be zero or single 
    //we can fix this by checking if any of v1 or v2 is zero or single

    if(v2.empty()){
        v2 = v1;
        v1.clear();
    }

    if(v2.size() == 1){
        int temp = v2[0];
        v2.clear();
        v2 = v1;
        v1.clear();
        v1.push_back(temp);
    }

    reverse(v2.begin(),v2.end());


    cout<<(v1.size() + v2.size() == n);

    // cout<<"YES"<<endl;
    // cout<<v1.size()<<endl;
    // for(int ele : v1){
    //     cout<<ele<<" ";
    // }
    // cout<<endl;
    // cout<<v2.size()<<endl;
    // for(int ele : v2){
    //     cout<<ele<<" ";
    // }
    
    return 0;
}