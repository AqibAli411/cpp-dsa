 #include<iostream>
using namespace std;

int main(){

    int n;
    cout<<"enter your number ";
    cin>>n;
    char res = 'A'; // a/c to ASCII A=65
   for(int i=1;i<=n;i++){

    for(int j=1;j<=i;j++){
        cout<<res<<" ";
        res++; // increase A by 1 to B and so on...
    }
    cout<<endl;
   }
   

   
    return 0;
}
