class Solution {
public:
    // The idea:
    // We want to count all substrings that contain at least one 'a', one 'b', and one 'c'.
    // As we iterate through the string, we track the last seen index of each character.
    // Whenever all three characters have been seen at least once, the number of valid
    // substrings ending at the current index 'i' is determined by the smallest last-seen
    // index among the three. 
    // Why? Because any substring starting from index 0 to that minimum index and ending
    // at 'i' will contain all three characters. Therefore, for each index 'i', we add
    // (min_last_seen + 1) to our answer.
    
    int numberOfSubstrings(string s) {
        // so the logic is like that we create a hash map containing the last seen index at each iteration 
        // and after all the three ch last seen index are stored in hash map we will add the substring 
        // to the count variable which will be like the min of last seen index in the hash map+1
        
        int n = s.size();
        int count = 0;
        int lastseen[3] = {-1,-1,-1};

        for(int i = 0 ; i < n ; i++){
            lastseen[s[i] - 'a'] = i; // storing the index
            int mn = min(lastseen[0], min(lastseen[1], lastseen[2]));
            if (mn != -1) {
                count += (mn + 1); // substrings ending at i with all three chars
            }
        }
        return count;
    }
};
