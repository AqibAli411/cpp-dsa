#include <bits/stdc++.h>
using namespace std;

//Task 1 is done

// int main(){
//     fstream stream;

//     stream.open("student.txt",ios::out);

//     stream<<"Name : Aqib Ali"<<endl;
//     stream<<"Age : 18"<<endl;
//     stream<<"Grade : Fail"<<endl;

//     stream.close();

//     return 0;
// }


//Task 2 

int main()
{
    fstream stream;

    stream.open("numbers.txt",ios::out);
    int count;
    cout<<"enter the amount of numbers you want to enter : ";
    cin>>count;

    for(int i=1;i<=count;i++){
        int n;
        cout<<"Enter the "<<i<<" number : ";
        cin>>n;
        stream<<n<<" ";
    }
    
    stream.close();

    stream.open("numbers.txt",ios::in);

    int sum = 0;
    int num;
    while(stream>>num){
        sum+=num;
    }

    cout<<"The sum of the numbers is : "<<sum<<endl;

    return 0;
}