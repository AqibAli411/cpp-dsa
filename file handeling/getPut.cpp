#include <bits/stdc++.h>
using namespace std;

int main(){
    
    ifstream input;
    ofstream output;

    input.open("test.txt");

    if(input.fail()){
        cout<<"File Does Not Exist!";
        return 0;
    }

    output.open("test2.txt");

    char ch = input.get();

    while(!input.eof()){
        output.put(ch);
        ch = input.get();
    }

    input.close();
    output.close();
    
    return 0;
}