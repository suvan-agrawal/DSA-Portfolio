// this is the recursive method to generate all subarrays and find the minimum of each subarray
// time complexity: O(n^3)
// which is not optimal for large inputs

class Solution {
public:
    void generateSubarrays(vector<int>& arr, int start, long long& sum, const int MOD) {
        int n = arr.size();
        for (int i = start; i < n; i++) {
            int mn = arr[start];
            for (int j = start; j <= i; j++) {
                mn = min(mn, arr[j]);
            }
            sum = (sum + mn) % MOD;
        }
    }

    int sumSubarrayMins(vector<int>& arr) {
        const int MOD = 1e9 + 7;
        long long sum = 0;
        for (int i = 0; i < arr.size(); i++) {
            generateSubarrays(arr, i, sum, MOD);
        }
        return sum;
    }
};
