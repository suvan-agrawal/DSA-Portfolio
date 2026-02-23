class Solution {
public:
    // Function to find the number of subarrays whose sum equals the given goal
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        // Using the formula:
        // subarrays with sum = goal
        // = subarrays with sum ≤ goal - subarrays with sum ≤ (goal - 1)
        return atMost(nums, goal) - atMost(nums, goal - 1);
    }

private:
    // Helper function to count subarrays having sum ≤ goal
    int atMost(vector<int>& nums, int goal) {
        // If goal is negative, no valid subarray can exist
        if (goal < 0) return 0;

        int left = 0;   // Left pointer of sliding window
        int sum = 0;    // Current sum of window
        int count = 0;  // Total count of valid subarrays

        // Iterate using right pointer to expand the window
        for (int right = 0; right < nums.size(); ++right) {
            sum += nums[right];  // Include current element in the window

            // If current window sum exceeds goal, shrink from the left
            while (sum > goal) {
                sum -= nums[left];
                left++;
            }

            // For the current window [left...right], all subarrays
            // ending at 'right' and starting anywhere between 'left' and 'right'
            // have sum ≤ goal.
            // So, number of new subarrays = (right - left + 1)
            count += (right - left + 1);
        }

        // Return total valid subarray count with sum ≤ goal
        return count;
    }
};
