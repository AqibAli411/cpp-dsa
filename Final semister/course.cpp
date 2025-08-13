#include <bits/stdc++.h>
using namespace std;

double computeSum(int n,double sum){
    if(n == 0){
        return sum;
    }

    sum += computeSum(n-1,sum);
    double value = 3.0/(n+2);
    sum += value;
    return sum;
}


void reversePrint(string s,int i){
    if(i<0){
        return;
    }

    cout<<s[i];
    reversePrint(s,i-1);
}


pair<int,int> evenAndOdd(int n, int countOdd , int countEven){
    if(n <= 0){
        return {countOdd,countEven};
    }

    pair<int,int> p = evenAndOdd(n/10,countOdd,countEven);

    int digit = n%10;

    if(digit % 2 == 0){
        countEven += 1;
    }
    else{
        countOdd += 1;
    }

    p.first += countOdd;
    p.second += countEven;

    return p;
}


//selection sort using recursion
// {5,3,4,2,1} -> 
void selectSort(int arr[] ,int n, int i,int j,int max){
    if(j == 0) return;

    if(i<j){
        if(arr[max] < arr[i]){
            max = i;
        }
        selectSort(arr,n,++i,j,max);
    }
    else{
        swap(arr[max],arr[j]);
        selectSort(arr,n,0,--j,j);
    }
}

void BubbleSort(int arr[],int n,int i, int j){
    if(j == 0) return;

    if(i<j){
        if(arr[i]>arr[i+1]){
            swap(arr[i],arr[i+1]);
        }
        BubbleSort(arr,n,++i,j);
    }
    else{
        BubbleSort(arr,n,0,--j);
    }
}



void fibo(int n , int first,int second,int counter){
    if(counter == n) return;

    if(n == 1){
        cout<<first<<" ";
        return;
    }

    if(n == 2){
        cout<<first<<" "<<second;
        return;
    }

    if(counter == 0) {
        counter += 2;
        cout<<"0 1";
    }
    int temp = second;
    second = first + second;
    first = temp;
    cout<<" "<<second;

    fibo(n,first,second,++counter);
}


int towerOfHanoi(int n){
    if(n == 2){
        return 5;
    }

    return towerOfHanoi(n-1);
}




int main(){

    // int arr[] = {3,2,5,4,1};
    // BubbleSort(arr,5,0,4);

    // for(int i = 0;i<5;i++){
    //     cout<<arr[i]<<" ";
    // }

    // fibo(3,0,1,0);



    return 0;
}