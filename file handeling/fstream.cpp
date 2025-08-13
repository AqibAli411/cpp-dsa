#include <bits/stdc++.h>
using namespace std;

/*
    fstream can be used to read and write to the file
    fstream can be used to append data to the file using ios::app
    we use | operator to combine the flags
    flags are used to open the file in different modes

*/

int main(){

    fstream stream;

    stream.open("test.txt",ios::out);

    stream<<"Hello Shah\n";
    stream.close();

    stream.open("test.txt",ios::in );

    string str;
    getline(stream, str);

    cout<<str;


    stream.close();

    return 0;
}