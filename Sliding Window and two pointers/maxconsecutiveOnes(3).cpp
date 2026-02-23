class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0, right = 0;
        int zeros = 0;
        int maxLen = 0;
        int n = nums.size();

        while (right < n) {
            // Expand window by including nums[right]
            if (nums[right] == 0)
                zeros++;

            // If zeros exceed k, shrink from left
            while (zeros > k) {
                if (nums[left] == 0)
                    zeros--;
                left++;
            }

            // Update max window size
            maxLen = max(maxLen, right - left + 1);
            right++;
        }

        return maxLen;
    }
};
