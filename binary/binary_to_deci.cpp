#include<iostream>
using namespace std;

//O(N) -> time complexity
int bintodec(int n){
    int sum=0;
    int pow=1;
    while(n>0){
        int lastdig = n%10;
        sum+=pow*lastdig;
        n/=10;
        pow*=2;
    }
    return sum;
}

//O(logN) -> time complexity
void bintodec_2(int n){

    if(n==0){
        return;
    }

    bintodec_2(n/2);
    cout<<(n%2);

}



int main()
{
   bintodec_2(16);

    return 0;
}