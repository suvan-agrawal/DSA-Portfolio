class Solution {
public:
    
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0; // final answer

        stack<int> st; // monotonic stack to find previous/next smaller/greater
        // Arrays to store indices of previous and next smaller/greater elements
        vector<int> minPrev(n, -1), minNext(n, n), maxPrev(n, -1), maxNext(n, n);
        
        // ------------------------------
        // Compute Previous Smaller Element (minPrev)
        // For each nums[i], find the nearest element to the left which is smaller than nums[i]
        // If none exists, minPrev[i] stays -1
        // ------------------------------
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] >= nums[i]) { // pop all >= current
                st.pop();
            }
            if(!st.empty()) { // top is now previous smaller
                minPrev[i] = st.top();
            }
            st.push(i); // push current index
        }

        // Clear stack for next usage
        while(!st.empty()) st.pop();

        // ------------------------------
        // Compute Next Smaller Element (minNext)
        // For each nums[i], find the nearest element to the right which is smaller than nums[i]
        // If none exists, minNext[i] stays n
        // ------------------------------
        for(int i = n-1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] > nums[i]) { // pop all > current
                st.pop();
            }
            if(!st.empty()) { // top is now next smaller
                minNext[i] = st.top();
            }
            st.push(i); // push current index
        }

        // ------------------------------
        // Compute Previous Greater Element (maxPrev)
        // For each nums[i], find the nearest element to the left which is greater than nums[i]
        // If none exists, maxPrev[i] stays -1
        // ------------------------------
        while(!st.empty()) st.pop(); // clear stack
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] <= nums[i]) { // pop all <= current
                st.pop();
            }
            if(!st.empty()) { // top is previous greater
                maxPrev[i] = st.top();
            }
            st.push(i); // push current index
        }

        // ------------------------------
        // Compute Next Greater Element (maxNext)
        // For each nums[i], find the nearest element to the right which is greater than nums[i]
        // If none exists, maxNext[i] stays n
        // ------------------------------
        while(!st.empty()) st.pop(); // clear stack
        for(int i = n-1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] < nums[i]) { // pop all < current
                st.pop();
            }
            if(!st.empty()) { // top is next greater
                maxNext[i] = st.top();
            }
            st.push(i); // push current index
        }

        // ------------------------------
        // Compute sum of subarray ranges
        // Each element nums[i] contributes to several subarrays:
        //   - As the minimum element
        //   - As the maximum element
        // Formula:
        //   contribution = (countAsMax - countAsMin) * nums[i]
        // where countAsMax = (i - maxPrev[i]) * (maxNext[i] - i)
        // and countAsMin = (i - minPrev[i]) * (minNext[i] - i)
        // ------------------------------
        for(int i = 0; i < n; i++) {
            long long leftMin = i - minPrev[i];   // number of subarrays ending at i where nums[i] is min (left side)
            long long rightMin = minNext[i] - i;  // number of subarrays starting at i where nums[i] is min (right side)
            long long leftMax = i - maxPrev[i];   // number of subarrays ending at i where nums[i] is max (left side)
            long long rightMax = maxNext[i] - i;  // number of subarrays starting at i where nums[i] is max (right side)

            // Total contribution of nums[i] to sum of all subarray ranges
            sum += (leftMax * rightMax - leftMin * rightMin) * nums[i];
        }

        return sum;
    }
};
