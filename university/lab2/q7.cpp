#include <bits/stdc++.h>
using namespace std;

int main(){
    char value;
    cout<<"enter the character : ";
    cin>>value;

    if(value>='A' && value<='Z'){
        cout<<"it is a capital letter ";
    }
    else if(value >= 'a' && value<='z'){
        cout<<"it is small letter";
    }
    else if(value>='1' && value<='9'){
        cout<<"it is a digit";
    }
    else{
        cout<<"it is a special character";
    }

  return 0;
}