// // this is the recursive method to generate all subarrays and find the minimum of each subarray
// // time complexity: O(n^3)
// // which is not optimal for large inputs

// class Solution {
// public:
//     void generateSubarrays(vector<int>& arr, int start, long long& sum, const int MOD) {
//         int n = arr.size();
//         for (int i = start; i < n; i++) {
//             int mn = arr[start];
//             for (int j = start; j <= i; j++) {
//                 mn = min(mn, arr[j]);
//             }
//             sum = (sum + mn) % MOD;
//         }
//     }

//     int sumSubarrayMins(vector<int>& arr) {
//         const int MOD = 1e9 + 7;
//         long long sum = 0;
//         for (int i = 0; i < arr.size(); i++) {
//             generateSubarrays(arr, i, sum, MOD);
//         }
//         return sum;
//     }
// };
// Another brute force is using two loops to generate all subarrays and find the minimum of each subarray
// time complexity: O(n^2)

// Optimzed approach is using stacks
class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        // Monotonic stack that stores {value, index} of elements
        // It will help us find the previous smaller element for each index
        stack<vector<int>> stack;

        // res[i] will store the total contribution of arr[i]
        // as the minimum element across all subarrays ending at index i
        vector<int> res(arr.size(), 0);

        // Iterate through the array
        for (int i = 0; i < arr.size(); i++) {
            // Ensure stack maintains increasing order of values
            // If the top of stack >= current element, it cannot
            // contribute further as a smaller element (duplicates handled by >=)
            while (!stack.empty() && stack.top()[0] >= arr[i]) {
                stack.pop();
            }

            // j will store the index of the previous smaller element
            // If stack is empty, then no smaller element exists to the left
            int j = stack.empty() ? -1 : stack.top()[1];

            // If no smaller element is found, arr[i] is the minimum for all subarrays ending at i
            // Number of such subarrays = (i - (-1)) = i + 1
            // Contribution = arr[i] * (i+1)
            // Otherwise, we can build on the previous result res[j] and extend subarrays from j+1 to i
            res[i] = stack.empty() ? arr[i] * (i + 1) : res[j] + arr[i] * (i - j);

            // Push current element and its index onto the stack
            stack.push({arr[i], i});
        }

        // Now sum up all contributions modulo 1e9+7
        const long MOD = static_cast<long>(1e9 + 7);
        long ans = 0;

        for (int i = 0; i < arr.size(); i++) {
            ans = (ans + static_cast<long>(res[i])) % MOD;
        }

        return static_cast<int>(ans);        
    }
};
// time complexity: O(n)
// space complexity: O(n)