#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Function to perform quicksort on an array
void quicksort(vector<int> &vec, int l, int h) {
    // Base case: If the segment to be sorted has one or no elements, return
    if (l >= h) {
        return;
    }

    // Set up initial pointers and choose a pivot element
    int s = l; // Start pointer
    int e = h; // End pointer
    int pivot = vec[(s + e) / 2]; // Pivot element chosen as the middle element

    // Partition the vector around the pivot
    while (s <= e) {
        // Move the start pointer to the right while elements are less than the pivot
        while (vec[s] < pivot) {
            s++;
        }

        // Move the end pointer to the left while elements are greater than the pivot
        while (vec[e] > pivot) {
            e--;
        }

        // If pointers have not crossed, swap the elements(which are basically voilating the condition) and move pointers
        if (s <= e) {
            swap(vec[s], vec[e]);
            s++;
            e--;
        }
    }
    //The loop conditon breaks when s crosses e therefore e is ending of the left part , and s is staring of the right part

    // Recursively sort the left part of the vector
    quicksort(vec, l, e);

    // Recursively sort the right part of the vector
    quicksort(vec, s, h);
}

int main() {
    vector<int> vec = {5, 4, 2, 1, 6};

    quicksort(vec, 0, vec.size() - 1);

    for (int i = 0; i < vec.size(); i++) {
        cout << vec[i] << " ";
    }

    cout << endl;
    return 0;
}

/*

?## T(N)=T(k)+T(N-k-1)+O(N)

worst case is for corner elements as pivot or k==0 :-

*## T(N)=T(N-1)+O(N)

!on solving T(N)=O(N^2)...

for best case k=N/2...

*## T(N)=T(N/2)+T(N-N/2-1)+O(N)
or T(N)=T(N/2)+T(N/2)+O(N)

!on solving this T(N)=O(NlogN)...

*/







