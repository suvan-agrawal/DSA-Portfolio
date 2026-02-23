#include <string>
#include <vector>
#include <unordered_map>
#include <unordered_set>
using namespace std;

/*
Approach (Recursion + Memoization — top-down):
- We attempt to segment s starting from index `start`.
- For each dictionary word, if it matches at position `start`, we recursively try
  to segment the remainder (start + word.length()).
- If any sequence of choices reaches the end of the string, return true.
- To avoid exponential re-computation, store results in `memo`:
    memo[start] = true/false  (whether s[start..end] can be segmented)
- We use s.compare(...) to check equality of a substring without creating a new string.

Correctness:
- We explore all possible split points implicitly by trying all dictionary words at each start.
- Memoization guarantees each `start` is processed only once.

Complexity:
- Time: ~O(n * k * L) where n = s.length(), k = dictionary size, L = max word length.
- Space: O(n) for memo + recursion stack (depth ≤ n).
*/

class Solution {
public:
    // Public entry that converts the word list into a convenient container and starts recursion.
    bool wordBreak(string s, vector<string>& wordDict) {
        // We keep the original vector to iterate over words in a predictable order.
        // Could also use unordered_set for O(1) membership checks, but here we need iteration.
        unordered_map<int, bool> memo; // memo[start] => whether s[start..] can be segmented
        return canBreak(s, 0, wordDict, memo);
    }

private:
    // canBreak(s, start, wordDict, memo)
    // Returns true if suffix s[start..] can be segmented into dictionary words.
    bool canBreak(const string& s,
                  int start,
                  const vector<string>& wordDict,
                  unordered_map<int, bool>& memo) {
        // Base case: successfully segmented the entire string.
        if (start == (int)s.size()) return true;

        // If we've already computed this start, return stored result (memoization).
        auto it = memo.find(start);
        if (it != memo.end()) return it->second;

        // Try every word in the dictionary at this position.
        for (const string& word : wordDict) {
            int len = (int)word.size();
            // If the word doesn't fit from 'start', skip it.
            if (start + len > (int)s.size()) continue;

            // Compare substring s[start, len) with 'word' without allocating.
            // s.compare(pos, count, str) returns 0 if equal.
            if (s.compare(start, len, word) == 0) {
                // If the prefix matches, recursively check the remainder.
                if (canBreak(s, start + len, wordDict, memo)) {
                    // If remainder is segmentable, store and return true.
                    memo[start] = true;
                    return true;
                }
                // else: that choice didn't work — try next word.
            }
        }

        // No dictionary word worked from this start; store false and return.
        memo[start] = false;
        return false;
    }
};
