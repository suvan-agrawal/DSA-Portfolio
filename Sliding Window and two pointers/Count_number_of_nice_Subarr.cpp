class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        return findOddSubarr(nums, k) - findOddSubarr(nums, k-1);
    }
    int findOddSubarr(vector<int>& nums, int k){
        if(k<0) return 0;
        int left = 0;
        int count = 0 , oddcount = 0;
        for(int right = 0 ; right<nums.size();right++){
            if(nums[right]%2==1) oddcount++;
            while(oddcount>k){
                // shrink the window from the left
                if(nums[left]%2==1) oddcount--;
                left++;
            }
            count += (right-left+1);
        }
        return count;
    }
};
// we can also use the Binary subarray logic in this question as well.
// just replace all the odd numbers with 1 and even numbers with 0 and then find the number of subarrays with sum k and sum k-1 and return their difference.
// Time Complexity: O(N)