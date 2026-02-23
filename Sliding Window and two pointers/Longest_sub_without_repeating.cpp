class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // Hash map to store each character and its most recent index in the string
        unordered_map<char, int> mpp;

        // 'left' marks the start index of the current window
        // 'maxLength' stores the length of the longest substring found so far
        int left = 0, maxLength = 0;

        // Iterate through the string using 'right' as the end index of the window
        for (int right = 0; right < s.size(); right++) {
            char ch = s[right];  // Current character

            // If the current character has been seen before
            // AND its last seen index is within the current window (>= left)
            // then move 'left' to one position right of that index
            // → This ensures the window remains free of duplicates
            if (mpp.find(ch) != mpp.end() && mpp[ch] >= left) {
                left = mpp[ch] + 1;
            }

            // Update the character's last seen index to the current position
            mpp[ch] = right;

            // Calculate the current window size = right - left + 1
            // Update 'maxLength' if this window is longer than previous ones
            maxLength = max(maxLength, right - left + 1);
        }

        // After the loop, 'maxLength' contains the length of the longest substring
        return maxLength;
    }
};

// unordered_map<char,int> mpp;
/*
int left,right = 0;
int maxLength = 0;
for(right = 0 ; right < s.size() : right++){
    mpp[ch] = s[right]; stores the current char
    if any current char is seen more than one time
    if(mpp.find(ch)!=mpp.end() && mpp[ch]>=left){
        left = mpp[ch] + 1;
    }
    mpp[ch] = right;
    maxLength = max(maxLength , right - left + 1);
    return maxLength;
}
*/