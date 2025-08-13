#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter The Number ";
    cin>>n;
    
    for(int i=1;i<=n;i++){
     int res=i;
       for(int j=1;j<=i;j++){
            if(res%2==0){
             cout<<"0";
              res++;
            }
            else if(res%2!=0){
              cout<<"1";
              res++;
            }
        }
     cout<<endl;   

    }



 return 0;
}   