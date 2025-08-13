#include <bits/stdc++.h>
using namespace std;

/*
answer lies
*/
double squareRoot(double n){
    double start = 0;
    double end = n;
    double mid = 0;
    while(start<=end){
        mid = start + (end-start)/2;
        if(mid*mid < n){
            start = mid+0.0001;    
        }
        else if(mid*mid > n){   
            end = mid-0.0001;
        }
    }

    return mid;

}



int main(){
    cout<<squareRoot(40);
    
  return 0;
}