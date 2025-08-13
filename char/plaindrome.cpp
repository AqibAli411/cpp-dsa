#include <iostream>
#include <cstring>
using namespace std;

bool plaindrome(char arr[],int n){
    int s = 0;
    int e = n-1;

    bool isplaindrome = true;
    while(s<e){
        if(arr[s]!=arr[e]){
            isplaindrome=false;
        }
        s++;
        e--;
    }
    return isplaindrome;
}



int main(){
char arr[]="racecar";
if(plaindrome(arr, strlen(arr))){
    cout<<"the word is plaindrome";
}else{
    cout<<"the word is not plaindrome";
}


  return 0;
}