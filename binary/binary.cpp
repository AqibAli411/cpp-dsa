/*
##data type modifyers
->alter the meaning of existing datatype
->sizeof()function tells us about size of any datatype 

#long => >=4 bytes(more than int)
#short => 2bytes
#signed int => all integers (+ve , -ve and zero)
#unsigned int => only non negative integers 
#long long integers => 8bytes(more than long int)






*/

#include<iostream>
using namespace std;

int main()
{

    cout<<sizeof(int)<<endl;
    cout<<sizeof(short int);
    cout<<sizeof(long int)<<endl;

    return 0;
}