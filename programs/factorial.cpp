#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter the number ";
    cin>>n;

    int sum=1;

    for(int i=1;i<=n;i++){
        sum=sum*i;
    }

    cout<<"factorial of the number is "<<sum;

    return 0;
}