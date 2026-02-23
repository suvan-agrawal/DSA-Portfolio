/*
Approach:
---------
This is the "Maximal Rectangle" problem (Leetcode 85). 
We use the idea from the "Largest Rectangle in Histogram" problem.

1. Treat each row of the matrix as the base of a histogram.
   - If matrix[i][j] == '1', then we increase the height of column j by 1.
   - If matrix[i][j] == '0', reset the height at column j to 0.

2. After building the histogram for each row, apply the "Largest Rectangle in Histogram"
   algorithm to find the largest rectangle for that row’s histogram.

3. Keep track of the maximum area across all rows.

Time Complexity:
----------------
- For each row (n rows), we process all columns (m columns).
- For each row, we compute largest rectangle in histogram in O(m).
- Total = O(n * m).

Space Complexity:
-----------------
- We use an array `heights` of size m to store histogram heights.
- Stack used in largestRectangleArea takes at most O(m).
- Overall = O(m).
*/

class Solution {
public:
    // Helper function: Largest Rectangle in Histogram
    int largestRectangleArea(vector<int>& heights) {
        stack<int> st;          // stack to store indices of bars
        int maxArea = 0;        // variable to store maximum area
        int n = heights.size(); // total number of bars

        // Traverse all bars of the histogram
        for (int i = 0; i < n; i++) {
            // If current bar is smaller than the bar at stack top, 
            // pop and calculate area with popped bar as the smallest height
            while (!st.empty() && heights[st.top()] > heights[i]) {
                int height = heights[st.top()];
                st.pop();
                int width = st.empty() ? i : (i - st.top() - 1); // width of rectangle
                maxArea = max(maxArea, height * width);          // update max area
            }
            st.push(i); // push current index to stack
        }

        // Flush remaining bars in the stack
        while (!st.empty()) {
            int height = heights[st.top()];
            st.pop();
            int width = st.empty() ? n : (n - st.top() - 1); // width till the end
            maxArea = max(maxArea, height * width);
        }

        return maxArea;
    }

    int maximalRectangle(vector<vector<char>>& matrix) {
        if (matrix.empty() || matrix[0].empty()) return 0;

        int n = matrix.size();
        int m = matrix[0].size();
        int maxArea = 0;

        // Array to store heights of histogram for current row
        vector<int> heights(m, 0);

        // Build histogram row by row
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                // If cell is '1', increase height; else reset to 0
                heights[j] = (matrix[i][j] == '1') ? heights[j] + 1 : 0;
            }
            // Compute max rectangle area for current histogram
            maxArea = max(maxArea, largestRectangleArea(heights));
        }

        return maxArea;
    }
};
