// You are given a string s consisting of lowercase English letters.

// A substring of s is called balanced if all distinct characters in the substring appear the same number of times.

// Return the length of the longest balanced substring of s.

 

// Example 1:

// Input: s = "abbac"

// Output: 4

// Explanation:

// The longest balanced substring is "abba" because both distinct characters 'a' and 'b' each appear exactly 2 times.

// Example 2:

// Input: s = "zzabccy"

// Output: 4

// Explanation:

// The longest balanced substring is "zabc" because the distinct characters 'z', 'a', 'b', and 'c' each appear exactly 1 time.​​​​​​​

// Example 3:

// Input: s = "aba"

// Output: 2

// Explanation:

// ​​​​​​​One of the longest balanced substrings is "ab" because both distinct characters 'a' and 'b' each appear exactly 1 time. Another longest balanced substring is "ba".

 

class Solution {
public:
    bool allEqual(unordered_map<int,int>& mpp){
        if(mpp.empty()) return true;
        int freq = mpp.begin()->second; //get the freq count
        for(auto &it:mpp){
            if(it.second!=freq) return false;
        }
        return true;
    }
    int longestBalanced(string s) {
        int n = s.size();
        if(n==1) return 1;
        int longest = 0;
        for(int i = 0 ; i<n-1 ; i++){
            unordered_map<int,int> mpp;
            for(int j = i ; j<n ; j++){
                // we have to store the distinct char and also the number of times they appear 
                mpp[s[j]]++;
                if(allEqual(mpp)){
                    longest = max(longest , j-i+1);
                }
            }
        }
        return longest;
    }
};
