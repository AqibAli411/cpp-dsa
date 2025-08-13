#include <bits/stdc++.h>
using namespace std;

int main(){
    
    ifstream input;

    input.open("test.txt");

    if(input.fail()){
        cout<<"File doesnot exist!";
        return 0;
    }

    string in;
    while(!input.eof()){
        getline(input,in,'#');
        cout<<in<<" ";
    }

    input.close();

    return 0;
}