#include <bits/stdc++.h>
using namespace std;

int main(){

    fstream stream;

    stream.open("numbers.txt",ios::in);

    int product = 1;
    int sum = 0;

    int cnt = 0;
    int num;
    while(stream>>num){
        cnt++;
        sum += num;
        product *= num;
    }

    double avg = (double)sum/cnt;

    stream.close();

    stream.open("numbers.txt",ios::out | ios::app);
    stream<<endl<<"Product : "<<product<<endl;
    stream<<"Sum : "<<sum<<endl;
    stream<<"average is : "<<avg<<endl;

    cout<<"Process is Complete!";
    stream.close();

    return 0;
}