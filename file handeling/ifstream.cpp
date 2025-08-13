#include <bits/stdc++.h>
using namespace std;

//this is used as the cin

int main(){

    ifstream input;

    input.open("test.txt");
    if(input.fail()){
        cout<<"File not found"<<endl;
        return 0;
    }

    //reading complete data from the file
    string data;
    //or we can use getline(input,data)
    while(input>>data){
        cout<<data<<endl;
    }
    
    input.close();

    return 0;
}