// C++ recursive function to
// solve tower of hanoi puzzle
#include <bits/stdc++.h>
using namespace std;

void towerOfHanoi(int n, char from_rod, char to_rod, char aux_rod){
    if (n == 0) {
        return;
    }
    towerOfHanoi(n - 1, from_rod, aux_rod, to_rod);
    cout << "Move disk " << n << " from rod " << from_rod
         << " to rod " << to_rod << endl;
    towerOfHanoi(n - 1, aux_rod, to_rod, from_rod);
}

int secondOccurance(int* arr , int n , int i , int target){
    //the given target doesnot exit int he array
    if(i == n){
        return -1;
    }

    //got the value
    if(arr[i] == target){
        return i;
    }

    secondOccurance(arr,n,--i,target);
}




// Driver code
int main()
{
    int N = 3;

   // A, B and C are names of rods
    towerOfHanoi(N, 'A', 'C', 'B');
    return 0;

}
