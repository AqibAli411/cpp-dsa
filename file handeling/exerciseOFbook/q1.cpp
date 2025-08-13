#include <bits/stdc++.h>
using namespace std;

int main(){

    fstream file;
    int cnt = 0;

    file.open("exercise.txt",ios::in);
    if(file.is_open()){
        char ch ;
        while(file.get(ch)){
            cnt++;
        }
    }
    else{
        cout<<"File Does Not Exist!";
        return 0;
    }

    file.close();

    file.open("exercise.txt",ios::out | ios::app);
    file<<endl<<cnt;

    file.close();

    return 0;
}