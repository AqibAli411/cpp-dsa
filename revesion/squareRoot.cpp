#include <bits/stdc++.h>
#include <sstream>
using namespace std;

double squareRoot(int n){
    double s = 0;
    double e = n;
    while(s<=e){
        double m = s+(e-s)/2;
        if(m*m<n){
            s = m+0.001;
        }
        else if(m*m > n){
            e = m-0.001;
        }
        else{
            return m; 
        }
    }
    return s;
}

int powerExp(long long n, int p){
    if(p==1) return n;

    int value = powerExp(n,p/2);
    int square = value*value;
    if(p%2==0){
        return square;
    }
    return square*value;
}

int sum(vector<vector<int>> mat){
    int mainSum = 0;
    int secSum = 0;
    for(int i= 0;i<mat.size();i++){
        int j = mat.size()-i-1;
        mainSum += mat[i][i];
        secSum += mat[i][j];
    }
}

int powExpitr(long long base , int p){
    stack<int> st;
    int temp = p;
    while(temp>1){
        st.push(temp);
        temp/=2;
    }
    
    long long res = base;
    temp = base;
    while(!st.empty()){
        res *= base;
        if(st.top()%2!=0){
            res *= temp;
        }
        base*=base;
        st.pop();
    }
    return res;
}

int Nthroot(int n,int i){
    int s = 0;
    int e = n;
    while(s<e){
        int m = (s+e)/2;
        if(pow(m,i)<n){
            s = m+1;
        }
        else if(pow(m,i) > n){
            e = m-1;
        }
        else{
            return m;
        }
    }
    if(pow(s,i)==n){
        return s;
    }
    return -1;
}



int main(){
    cout<<powExpitr(8,3);
    
  return 0;
}