#include <bits/stdc++.h>
using namespace std;

int largestRectangleArea(vector<int>& heights) {

    int maxArea = 0;

    for(int i=0;i<heights.size();i++){
        int minHeight = INT_MAX;
        for(int j=i;j<heights.size();j++){
            minHeight = min(minHeight,heights[j]);
            int currArea = minHeight*(j-i+1);
            maxArea = max(maxArea,currArea);
        }
    }

    return maxArea;
}


int largestRectangleAreaOptimal(vector<int>& heights) {
    // Step 1: Initialize two vectors 'left' and 'right' to store the bounds of each bar
    vector<int> left(heights.size());  // 'left' will store the index of the first bar smaller on the left
    vector<int> right(heights.size()); // 'right' will store the index of the first bar smaller on the right

    stack<int> st; // Stack to help find the nearest smaller bar indices

    // Step 2: Fill the 'left' array (index of the previous smaller element for each bar)
    for (int i = 0; i < heights.size(); i++) {
        // Pop from stack until we find a bar smaller than the current bar (heights[i])
        while (!st.empty() && heights[st.top()] >= heights[i]) {
            st.pop();
        }
        // If stack is empty, it means no smaller bar on the left, so set left[i] to 0
        // Otherwise, set left[i] to the index of the previous smaller bar + 1
        left[i] = st.empty() ? 0 : st.top() + 1;
        
        // Push the current bar index onto the stack
        st.push(i);
    }

    // Step 3: Clear the stack for reuse
    while (!st.empty()) st.pop();

    // Step 4: Fill the 'right' array (index of the next smaller element for each bar)
    for (int i = heights.size() - 1; i >= 0; i--) {
        // Pop from stack until we find a bar smaller than the current bar (heights[i])
        while (!st.empty() && heights[st.top()] >= heights[i]) {
            st.pop();
        }
        // If stack is empty, it means no smaller bar on the right, so set right[i] to the last index
        // Otherwise, set right[i] to the index of the next smaller bar - 1
        right[i] = st.empty() ? heights.size() - 1 : st.top() - 1;
        
        // Push the current bar index onto the stack
        st.push(i);
    }

    // Step 5: Calculate the maximum rectangle area
    int maxArea = 0;
    for (int i = 0; i < heights.size(); i++) {
        // Calculate the width as (right[i] - left[i] + 1)
        int width = right[i] - left[i] + 1;
        // Area = height * width
        int area = heights[i] * width;
        // Update the maximum area found so far
        maxArea = max(maxArea, area);
    }

    // Step 6: Return the largest area found
    return maxArea;
}


int main(){
    
  return 0;
}