#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter The Number ";
    cin>>n;
    
    for(int p=0;p<n;p++){

    for(int i=1;i<=n;i++){
    
    for(int j=1;j<=i;j++){
    cout<<"*";
    }
    
    for(int j=1;j<=n-i;j++){
    cout<<" ";
    }
    
    for(int j=1;j<=n-i;j++){
    cout<<" ";
    }
    
    for(int j=1;j<=i;j++){
    cout<<"*";
    }
    cout<<endl;
    }
    
    for(int i=1;i<=n;i++){
    
    for(int j=1;j<=n-i+1;j++){
    cout<<"*";
    }
    for(int j=1;j<i;j++){
    cout<<" ";
    }
    for(int j=1;j<i;j++){
    cout<<" ";
    }
    for(int j=1;j<=n-i+1;j++){
    cout<<"*";
    }
    cout<<endl;

    }

    cout<<"\t"<<endl;

    }
    
    
    
    
    
    
    
    
    return 0;
}