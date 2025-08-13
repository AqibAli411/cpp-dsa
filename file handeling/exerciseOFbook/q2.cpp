#include <bits/stdc++.h>
using namespace std;

int main(){
    
    fstream stream;

    string name;
    cout<<"Enter the file name : ";
    getline(cin,name);

    stream.open(name.c_str(),ios::in);
    
    if(stream.fail()){
        cout<<"File doesn't exist";
        return 0;
    }

    char ch;
    int cnt = 0;
    while(stream.get(ch)){
        //this counts number of vowels
        if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
            cnt++;
        }
    }

    stream.close();

    stream.open(name.c_str(),ios::out | ios::app);

    stream<<endl<<"Number of the vowels : "<<cnt;

    
    return 0;
}