#include<iostream>
#include<vector>
#include<string>
using namespace std;

int secondsmallest(vector<int> vec){
int ssmallest;
int smallest=vec[0];
for(int i=0;i<vec.size();i++){
    if(vec[i]<smallest){
        ssmallest=smallest;
        smallest=vec[i];
    }
    else if(vec[i]>smallest && vec[i]<ssmallest){
         ssmallest=vec[i];
    }
}

return ssmallest;
}


int secondlargest(vector<int> vec){
int slargest;
int largest=vec[0];
for(int i=0;i<vec.size();i++){
    if(vec[i]>largest){
        slargest=largest;
        largest=vec[i];
    }
    else if(vec[i]<largest && vec[i]>slargest){
         slargest=vec[i];
    }
}

return slargest;
}

int main(){

vector<int> vec={1,1,2,2,3,4,4};
cout<<secondlargest(vec)<<endl;
cout<<secondsmallest(vec);

return 0;
}