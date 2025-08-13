    #include <iostream>
    using namespace std;

    int main(){
    
    int pow = 1 , res = 0;
    int num;
    cout<<"enter the number in the binary form : ";
    cin>>num;

    while(num>0){
        int lastdig = num%10;
        res += pow*lastdig;
        pow*=2;
        num/=10;
    }
    
    cout<<"the given number in decimal : "<<res;

    return 0;
    }