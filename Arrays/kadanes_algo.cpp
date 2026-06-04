// This is the code for the kadane's algorithm which is used to find the maximum subarray sum in an array. The time complexity of this algorithm is O(n) and the space complexity is O(1) as we are using only a constant amount of extra space to store the current sum and the maximum sum.
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // for the optimal solution we can use the Kandance algos

        // in which compare the overall sum with the current element the greater
        // number will stay

        // if the current sum goes negative then carrying it forwards becomes
        // usless
        // int maxSum = INT_MIN;
        int maxSum = nums[0];
        int currentSum = nums[0];
        for(int i=1 ; i<nums.size() ;i++){
            currentSum = max(nums[i] , currentSum + nums[i]);
            maxSum = max(maxSum , currentSum);
        }
        return maxSum;
    }
};