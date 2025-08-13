#include <bits/stdc++.h>

using namespace std;

int main(){
    int year;
    cout<<"Enter the year : ";
    cin>>year;

    int currPop;
    cout<<"Enter the current population : ";
    cin>>currPop;


    for(int k = 1;k<=year;k++){
        long year_in_sec = 3.154e+7*k;
        long newPop = currPop;
        for(int i = 7;i<=year_in_sec;i+=7){
            newPop++;
        }

        for(int i = 13;i<=year_in_sec;i+=13){
            newPop--;
        }

        for(int i = 45;i<=year_in_sec;i+=45){
            newPop++;
        }

        cout<<"The population after "<<k<<" years is "<<newPop<<endl;
    }   

  return 0;
}