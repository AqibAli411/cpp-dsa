#include<iostream>
#include<vector>
#include<string>
using namespace std;

void print(vector<int> vec){
    for (int i = 0; i < vec.size(); i++){
        cout<<vec[i]<<" ";
    }
    
}


void insertionsort(vector<int> &arr){
    
for(int i=0;i<arr.size()-1;i++){
    for(int j=i+1;j>0;j--){
        if(arr[j]<arr[j-1]){
            swap(arr[j],arr[j-1]);
        }
        else{
            break;
        }
    }

}


}





int main(){

vector<int> vec={5,4,3,2,1};
insertionsort(vec);
print(vec);

return 0;
}