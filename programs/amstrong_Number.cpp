#include<iostream>
#include<math.h>
using namespace std;

int main()
{

    int a;
    int b;
    cout<<"Enter the range : ";
    cin>>a>>b;


    for(int i=a;i<=b;i++){
        int temp = i;
        int count = 0;
        while(temp>0){
            count++;
            temp /= 10;
        }
        temp = i;
        int sum = 0;
        while(temp>0){
            sum += pow(temp%10,count);
            temp/=10;
        }
    }
    

    
    // for(int i=100;i<1000;i++){
    //     int n = i;
    //     int sum = 0;
    //     while(n>0){
    //         int lastdig = n%10;
    //         int cube = lastdig*lastdig*lastdig;
    //         sum += cube;
    //         n/=10;
    //     }
    //   if(sum == i) cout<<i<<" "; 
    // }



    // if(sum==orignal_n){
    //     cout<<"the number is Armstrong";
    // }
    // else{
    //     cout<<"the number is not Armstrong";
    // }
    return 0;
}