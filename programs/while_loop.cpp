#include <bits/stdc++.h>
using namespace std;

bool isSorted(vector<int> arr,int i){
    if(i==arr.size()) return true;      //base case

    if(arr[i]>arr[i+1]) return false;

    return isSorted(arr,i+1);
}

int firstOccurance(vector<int> arr,int target,int i){
    if(i==0) return -1;

    if(arr[i]==target){
        return i;
    }
    return firstOccurance(arr,target,i-1);
}

//attempting x to the power n in log(n) complexity
int pow(int x, int n){
    if(n==1){
        return x;
    }

    int value = pow(x,n/2);

    if(n%2==0){
        return value*value;
    }
    else{
        return x*value*value;
    }

    return value;
}

// 2 by n floor size and 2 by 1 size of the marble
int tillingProblem(int n,string p){
    if(n==0){
        cout<<p<<endl;
        return 1;
    }
    int count = 0;

    count += tillingProblem(n-1,p+"V");
    
    if(n>=2){
        count += tillingProblem(n-2,p+"H"+"H");
    }

    return count;
}   

// TC is O(N) and SC is O(N)
string removingduplicates(string str){
    unordered_set<char> st;
    string p = "";
    for(auto c : str){
        st.insert(c);
    }

    for(auto itr : st){
        p = p+itr;
    }

    return p;
}

string removingduplicates2(string up,string p,int i){
    if(i==)

    if(up[i]==up[i+1]){
        p = 
        up.substr(i+1);
    }
}


string helper(string up){
    sort(up.begin(),up.end());
    return removingduplicates2(up,"",0);
}



int main(){
    // vector<int> arr = {1,2,3,4,4,4,5};
    // cout<<firstOccurance(arr,4,arr.size());

    // cout<<tillingProblem(4,"");

    cout<<helper("aaapnna");

  return 0;
}