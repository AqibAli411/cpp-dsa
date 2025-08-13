#include<iostream>
using namespace std;

int nCr(int n,int r){

    int prod1=1;
        //calculating n!
        for(int i=1;i<=n;i++){
            prod1*=i;
        }

    int prod2=1;
        //calculating r!
        for(int i=1;i<=r;i++){
            prod2*=i;
        }

    int prod3=1;
        //calculating (n-r)!
    for(int i=1;i<=(n-r);i++){
        prod3=prod3*i;
    }

    //nCr = n!/r!(n-r)!
    return (prod1)/((prod2)*(prod3));

}

// more easy is to first create a function that calculate factorial

int main()
{  
int num1;
cout<<"Enter number of choices(n) ";
cin>>num1;

int num2;
cout<<"Enter number of selections(r) ";
cin>>num2;

cout<<"value of binomial coeffient nCr("<<num1<<","<<num2<<") is "<<nCr(num1,num2);

    return 0;
}