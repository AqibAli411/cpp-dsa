#include <bits/stdc++.h>
using namespace std;

int main(){

    fstream stream;

    stream.open("binary.dat",ios::out | ios::binary);
    int num = 199;

    stream.write(reinterpret_cast<const char*>(num), sizeof(num));
    stream.close();


   return 0;
}