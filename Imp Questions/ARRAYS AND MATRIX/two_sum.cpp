// Hash table method simple one
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // using hash table
        unordered_map<int,int> mpp;
        int n = nums.size();
        for(int i = 0; i<n ; i++){
            int needed = target - nums[i];
            if(mpp.find(needed)!=mpp.end()){
                // element found
                return {mpp[needed], i};
            }
            mpp[nums[i]] = i;
        }
        return {};
    }
};

// OR WE CAN ALSO USE THE NESTED LOOPS METHOD BUT TIME WILL BE O(N^2) AND SPACE WILL BE O(1)
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        for(int i = 0; i < n; i++) {
            for(int j = i + 1; j < n; j++) {
                if(nums[i] + nums[j] == target) {
                    return {i, j};
                }
            }
        }
        return {};
    }
};