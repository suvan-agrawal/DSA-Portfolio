class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> mpp;
        int left = 0, right = 0;
        int n = s.size();
        int maxLength = 0;
        int maxFreq = 0;

        while (right < n) {
            mpp[s[right]]++;
            maxFreq = max(maxFreq, mpp[s[right]]);

            // If more than k replacements needed, shrink window
            if ((right - left + 1) - maxFreq > k) {
                mpp[s[left]]--;
                left++;
            }

            maxLength = max(maxLength, right - left + 1);
            right++;
        }
        return maxLength;
    }
};
    