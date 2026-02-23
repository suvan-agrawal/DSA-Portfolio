class Solution {
public:
    // Approach:
    // We use a monotonic increasing stack to find the largest rectangle in a histogram.
    // - The stack stores indices of bars in increasing height order.
    // - For each bar, if it is smaller than the top of the stack, we pop from the stack
    //   and calculate area with the popped height as the smallest bar.
    // - Width is calculated using the current index and the new top of stack after popping.
    // - After traversing all bars, we flush remaining bars in the stack.
    // - This ensures we calculate the maximum area rectangle efficiently in O(n) time.

    int largestRectangleArea(vector<int>& heights) {
        stack<int> st;          // stack to store indices of bars
        int maxArea = 0;        // variable to store maximum area
        int n = heights.size(); // total number of bars

        // Traverse all bars of the histogram
        for (int i = 0; i < n; i++) {
            // If current bar is smaller than the bar at stack top, pop and calculate area
            while (!st.empty() && heights[st.top()] > heights[i]) {
                int height = heights[st.top()];
                st.pop();
                int width = st.empty() ? i : (i - st.top() - 1); // calculate width
                maxArea = max(maxArea, height * width);           // update max area
            }
            st.push(i); // push current index to stack
        }

        // Flush remaining bars in the stack
        while (!st.empty()) {
            int height = heights[st.top()];
            st.pop();
            int width = st.empty() ? n : (n - st.top() - 1); // width to the end
            maxArea = max(maxArea, height * width);
        }

        return maxArea;
        // Dry run example provided in comments below
    }
};

/*
Dry Run Example: heights = [2,1,5,6,2,3]

Step 1: Initialize stack = {}, maxArea = 0

i=0, height=2
- stack empty, push 0 → stack = {0}

i=1, height=1
- heights[stack.top()] = 2 > 1 → pop 0
  - height = 2, width = 1, area = 2 → maxArea = 2
- push 1 → stack = {1}

i=2, height=5
- 1 ≤ 5 → push 2 → stack = {1,2}

i=3, height=6
- 5 ≤ 6 → push 3 → stack = {1,2,3}

i=4, height=2
- 6 > 2 → pop 3 → height=6, width=1, area=6 → maxArea=6
- 5 > 2 → pop 2 → height=5, width=2, area=10 → maxArea=10
- 1 ≤ 2 → push 4 → stack = {1,4}

i=5, height=3
- 2 ≤ 3 → push 5 → stack = {1,4,5}

Flush remaining stack:
- pop 5 → height=3, width=1, area=3 → maxArea=10
- pop 4 → height=2, width=4, area=8 → maxArea=10
- pop 1 → height=1, width=6, area=6 → maxArea=10

Final Answer: 10
*/
