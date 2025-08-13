#include <bits/stdc++.h>
using namespace std;

//this is the recursive fucntion that will basically help
int helper(const string& hexString , int i ,int sum,int pow){
    if(i<0) return sum;
    char ch = hexString.at(i);
    sum += isdigit(ch)? (ch-'0')*pow : ((int)ch-54)*pow;
    return helper(hexString,--i,sum,pow*16);
}

//this is the main funciton through which we are passing the value tobe changed
int hexTodecimal(const string & hexString){
    return helper(hexString,(int)hexString.size()-1,0,1);
}


int binaryTodecimal(int n,int sum = 0,int pow = 1){
    if(n == 0) return sum;

    sum += (n%10)*pow;
    binaryTodecimal(n/10,sum,pow*2);
}

string decimalTohex(int n,string hex = ""){
    if(n==0) return hex;

    int lastdig = n%16;
    if(lastdig > 9){
        char ch = (char)(55+lastdig);
        hex.push_back(ch); 
    }
    else{
        char ch = lastdig+'0';
        hex.push_back(ch);
    }

    return decimalTohex(n/16,hex);
}

void permutation(string up ,string p){
    if(up.empty()){
        cout<<p<<" ";
        return;
    }

    for(int i= 0;i<up.size();i++){
        string new_up = up.substr(0,i)+up.substr(i+1);
        string new_p = p + up[i];
        permutation(new_up,new_p);
    }
}

enum days {
    Monday = 1,
    Tuesday = 2,
    Wednesday = 3,
    Thusday = 4,
    Friday = 5,
    Saturday = 6,
    Sunday = 7,
};




int main(){

    // permutation("abc","");

    days Day;
    int num;
    cin>>num;

    switch (num)
    {
    case 1:
        Day = Monday;
        break;
    case 2:
        Day = Tuesday;
        break;
    case 3:
        Day = Wednesday;
        break;
    case 4:
        Day = Thusday;
        break;
    case 5:
        Day = Friday;
        break;
    case 6:
        Day = Saturday;
        break;
    case 7:
        Day = Sunday;
        break;
    default:
        cout<<"Please enter a valid number between 1 and 7!";
        break;
    }

    cout<<Day;

  return 0;
}